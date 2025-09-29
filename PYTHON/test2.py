from selenium import webdriver
from selenium.webdriver.chrome.service import Service
from selenium.webdriver.chrome.options import Options
import time

# Path to your local extension folder
extension_path = "/path/to/your/extension/folder"  # Replace with the path to your extracted folder

# Path to ChromeDriver
chrome_driver_path = "/path/to/chromedriver"  # Replace with your chromedriver path

# Initialize Chrome Options and load the extension
chrome_options = Options()
chrome_options.add_argument(f'--load-extension={extension_path}')

# Initialize the WebDriver with Chrome options and path to chromedriver
service = Service(chrome_driver_path)
driver = webdriver.Chrome(service=service, options=chrome_options)

# Visit the URL that might have CAPTCHA
driver.get('https://example.com')  # Replace with the URL you're working with

# Wait for the page to load
time.sleep(5)

# Check for CAPTCHA and wait for you to solve it manually
try:
    captcha_iframe = driver.find_element_by_tag_name('iframe')
    if captcha_iframe:
        print("CAPTCHA detected. Please solve it manually using the extension.")
        time.sleep(20)  # Wait for manual solving of CAPTCHA
    else:
        print("No CAPTCHA detected.")
except Exception as e:
    print("Error while detecting CAPTCHA:", e)

# After CAPTCHA is solved manually, continue with next steps
try:
    next_button = driver.find_element_by_xpath("//button[text()='Next Article']")  # Adjust the XPath as needed
    next_button.click()
    print("Clicked the Next Article button.")
except Exception as e:
    print("Error clicking the 'Next Article' button:", e)

# Wait a bit to see the result
time.sleep(5)

# Extract the new URL or any data you need
new_url = driver.current_url
print(f"Extracted URL: {new_url}")

# Close the browser
driver.quit()
