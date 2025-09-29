str1 = 'this is  a string  an python'
print(str1.endswith ("thon"))#if string ends with thon then it will print true
#replace funtion
str = str1.replace("a","an")#replaces the characters
print(str)
print(str.find("tring")) #gives the index of that particular character"
print(str.count("an"))

#take user name and print the length of his name
name = input("Enter your name:")
print(len(name))
#use of format in string
quantity = 3
itemno = 567
price = 49.95
myorder = "I want {} pieces of item {} for {} dollars."
print(myorder.format(quantity, itemno, price))