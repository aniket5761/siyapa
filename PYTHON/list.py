
#ask the user for 3 favorite movies and make a list of it
list = []
list.append(input("enter 1st movie:"))
list.append(input("enter 2nd movie:"))
list.append(input("enter 3rd movie"))
print("your favorite movies are:" ,list)
print(type(list))
#check list contain palindrome of elements
#list banao copy karo reverse krlo check kro input list or last list equal hai ya nahi
list1  = [1, 2, 1]
list_copy = list1.copy()
list_copy.reverse
if(list_copy == list1):
    print("Pallindrome")
else: print("not pallindrome")
