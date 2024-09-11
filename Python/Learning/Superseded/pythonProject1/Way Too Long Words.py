i = int(input())
data = []
j=0

for j in range (i):
    D = input()
    data.append(D)
    j+=1

for line in range(len(data)):
    if (len(data[line]) > 10):
        print(data[line][0] + str(len(data[line])-2) + data[line][-1])
    elif (len(data[line]) <= 10):
        print(data[line])
