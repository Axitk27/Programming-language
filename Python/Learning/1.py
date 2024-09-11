a = int(input())
p = []
for i in range(a):
    p.append(input())

j = ''

for i in p:
    j = j + i
n = 1
m = 0
for q in range(len(j) - 1):
    if j[q] == j[q+1]:
        n+=1

print(n)