# mutual_fund_analyzer.py
# Save this file and run it in VS Code with Python installed

# ======================
# MUTUAL FUND ANALYZER FOR VS CODE
# ======================

import yfinance as yf
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
import seaborn as sns
from datetime import datetime, timedelta
import warnings
warnings.filterwarnings('ignore')

# ======================
# VERIFIED FUND SELECTION
# ======================

verified_etfs = {
    "Nifty 50": "NIFTYBEES.NS",
    "Gold": "GOLDBEES.NS",
    "S&P 500": "SPY",
    "Nasdaq": "QQQ",
    "Bank Nifty": "BANKBEES.NS"
}

# Date range (3 years for reliability)
end_date = datetime.today()
start_date = end_date - timedelta(days=3*365)

# ======================
# DATA DOWNLOAD FUNCTION
# ======================

def get_etf_data():
    """Download ETF data with error handling"""
    print("⏳ Downloading market data...")
    
    data = pd.DataFrame()
    for name, ticker in verified_etfs.items():
        try:
            etf_data = yf.download(
                ticker,
                start=start_date,
                end=end_date,
                progress=False,
                auto_adjust=True
            )["Close"]
            data[name] = etf_data
            print(f"✓ {name} data downloaded successfully")
        except Exception as e:
            print(f"⚠️ Failed to download {name}: {str(e)}")
    
    return data.dropna()

# ======================
# PERFORMANCE CALCULATION
# ======================

def calculate_metrics(data):
    """Calculate key performance metrics"""
    returns = data.pct_change().dropna()
    days = (end_date - start_date).days
    
    metrics = pd.DataFrame({
        "3Y Return (%)": ((data.iloc[-1]/data.iloc[0]-1)*100).round(2),
        "Volatility (%)": (returns.std()*np.sqrt(252)*100).round(2),
        "Sharpe Ratio": (returns.mean()/returns.std()*np.sqrt(252)).round(2),
        "Max Drawdown (%)": (data/data.cummax()-1).min()*100,
        "Positive Months (%)": (returns.resample('ME').last() > 0).mean()*100
    })
    
    return metrics

# ======================
# VISUALIZATION FUNCTIONS
# ======================

def show_growth(data):
    """Plot growth of ₹10,000 investment"""
    plt.figure(figsize=(10,6))
    (data/data.iloc[0]*10000).plot(linewidth=2)
    plt.title("Growth of ₹10,000 Investment (3 Years)")
    plt.ylabel("Portfolio Value (₹)")
    plt.grid(True)
    plt.tight_layout()
    plt.show()

def show_metrics(metrics):
    """Display performance metrics"""
    print("\n📊 PERFORMANCE METRICS:")
    print(metrics.to_markdown(tablefmt="grid"))
    
def show_correlations(data):
    """Plot correlation heatmap"""
    plt.figure(figsize=(8,6))
    sns.heatmap(
        data.pct_change().corr(),
        annot=True,
        cmap="coolwarm",
        vmin=-1,
        vmax=1
    )
    plt.title("ETF Return Correlations")
    plt.tight_layout()
    plt.show()

# ======================
# MAIN EXECUTION
# ======================

if __name__ == "__main__":
    print("="*50)
    print(" MUTUAL FUND PERFORMANCE ANALYZER ")
    print("="*50)
    
    try:
        # 1. Get data
        etf_data = get_etf_data()
        
        if etf_data.empty:
            raise ValueError("No data available - try different funds")
        
        # 2. Calculate metrics
        performance = calculate_metrics(etf_data)
        
        # 3. Show results
        show_growth(etf_data)
        show_metrics(performance)
        show_correlations(etf_data)
        
        # 4. Generate insights
        print("\n💡 KEY INSIGHTS:")
        print(f"- Best performer: {performance['3Y Return (%)'].idxmax()}")
        print(f"- Least volatile: {performance['Volatility (%)'].idxmin()}")
        
    except Exception as e:
        print(f"\n❌ Error: {str(e)}")
        print("Troubleshooting:")
        print("1. Check internet connection")
        print("2. Verify yfinance is installed (pip install yfinance)")
        print("3. Try different date range")

    # Keep plot windows open
    input("\nPress Enter to exit...")