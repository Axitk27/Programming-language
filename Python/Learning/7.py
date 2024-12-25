a = int(input())
b = ""
e = ""
c = []
d = []

b = input()
e = input()
    
c = b.split(" ")
d = e.split(" ")
    
g = list(map(lambda x: int(float(x)), c))
f = list(map(lambda x: int(float(x)), d))
    
k = list(set(g)-set([0])) + list(set(f)-set(g)-set([0]))   

if(len(k)<a):
    print("Oh, my keyboard!")
else:
    print("I become the guy.")