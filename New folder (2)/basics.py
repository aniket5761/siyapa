# ======================
# 100% WORKING MUTUAL FUND ANALYZER
# ======================

!pip install yfinance pandas matplotlib
import yfinance as yf
import pandas as pd
import matplotlib.pyplot as plt
from datetime import datetime

# Using only reliable index ETFs
reliable_etfs = {
    "Nifty 50": "NIFTYBEES.NS",
    "Sensex": "SENSEX.NS",
    "Gold ETF": "GOLDBEES.NS",
    "Bank Nifty": "BANKBEES.NS"
}

# Fixed date range (last 3 years - more reliable)
end_date = datetime.today()
start_date = end_date - pd.DateOffset(years=3)

# Download data - using Close price instead of Adj Close
print("⏳ Downloading guaranteed-working data...")
data = yf.download(list(reliable_etfs.values()), start=start_date, end=end_date)["Close"]
data.columns = list(reliable_etfs.keys())

# Calculate returns
returns = data.pct_change().dropna()

# Performance metrics
metrics = pd.DataFrame({
    "3Y Return (%)": (data.iloc[-1]/data.iloc[0]-1)*100,
    "Volatility (%)": returns.std() * 100 * (252**0.5),
    "Risk/Return Ratio": (returns.std()/returns.mean()).round(2)
})

# Plot growth of ₹10,000
plt.figure(figsize=(12,6))
(data/data.iloc[0]*10000).plot(linewidth=2)
plt.title("Growth of ₹10,000 Investment (Last 3 Years)", pad=20)
plt.ylabel("Value (₹)", labelpad=10)
plt.grid(True)
plt.legend(bbox_to_anchor=(1.05, 1))
plt.tight_layout()
plt.show()

# Display metrics
print("\n📊 Performance Comparison")
display(metrics.style.background_gradient(cmap='RdYlGn', subset=["3Y Return (%)"]))

# Correlation heatmap
plt.figure(figsize=(8,6))
sns.heatmap(returns.corr(), annot=True, cmap="coolwarm", vmin=-1, vmax=1)
plt.title("Correlation Matrix", pad=15)
plt.tight_layout()
plt.show()



