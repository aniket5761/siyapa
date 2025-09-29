

a = int(input("enter first numbers"))
b= int(input("enter seacond numbers"))
c= int(input("enter third numbers"))
if (a > b and a >c):
    print ("The greatest number is :", a)
elif(c > b and c > a):
    print("The greatest number is :",c)
else: print("The greatest number is :",b)

number = int (input("Enter the number : "))
if (number % 7 == 0):
    print(number, "is multiple of 7")
else : print(number, "is not multiple of 7")