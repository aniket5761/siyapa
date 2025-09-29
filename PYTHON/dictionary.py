s = "Programming and Problem Solving"

count_char = 0
sp = 0
for i in s:
    if(i == " "):
        sp += 1
    else: 
        count_char += 1

print(count_char)
print(sp)
