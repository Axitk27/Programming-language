k = [1, 2, 3, 4,1,2]
p = []
for i in range(len(k)):
    m = k[i]
    j = i+1
    for j in range(len(k)):
        n = k[j]
        if m <= n:
            o = m
        else:
            o = n
            
    p.append(o)
print(p)            