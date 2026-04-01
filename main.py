inp = input()
num1 = int(inp[0])
sym = inp[1]
num2 = int(inp[2])
# print('Sym',sym)
# match sym: which will work in version 3.10+,im in 3.10
#     case '+':
#         print(num1+num2)
#     case '-':
#         print(num1-num2)
#     case '*':
#         print(num1*num2)
#     case '/':
#         print((num1/num2)+1)
if(sym=='+'):
    print(num1+num2)
elif(sym=='-'):
    print(num1-num2)
elif(sym=='*'):
    print(num1*num2)
else:
    print((num1//num2)+1)

