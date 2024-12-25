j = input()
k = []


for i in range(len(j)):
    if(i%2 == 0):
        k.append(int(j[i]))
m = []  
k.sort()
l = ''
for i in range(len(k)):
    if i == len(k)-1:
        l = l + str(k[i])
    else:
        l = l + str(k[i]) + '+'

print(l)    
