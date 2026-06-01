max_atts = 3
att = 0
while att < max_atts:
    password = input("Enter password")
    if password == "123":
print("you have logged in")
break
else:
    
    att += 1
    print(f"You have {max_atts - att")
if att == max_atts:
    print("too many attemt try again later")