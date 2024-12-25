a = int(input())
b = ""
c = []
e = []

for i in range(a):
    b = input()
    c = b.split(" ")
    d = list(map(lambda x: int(float(x)), c))
    if(d[0]%d[1] == 0):
        e.append(d[0]%d[1])
    elif(d[0]%d[1] != 0):
        e.append(d[1] - d[0]%d[1])
    

for i in e:
    print(i,end="\n")