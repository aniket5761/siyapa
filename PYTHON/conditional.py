#if can be used n number of times
#har line ka condition check hoga
#elif cann be used after if only be checked if if condition is not true
marks = int(input("Enter your marks :"))
if(marks >100):
    print("Invalid input")
elif(100 >= marks >= 90):
    print("Grade: A")
elif(80 >= marks > 90):
    print("Grade: B")
elif(70 >= marks >80):
    print("Grade: C")
else: print("Grade :D")