a = input()
b = input()
print(len(a))
data = []
def odd(n):
    for i in range(len(n)):
        data = data.append(n[i])

def even(n):
    for i in range(len(n)):
        data = data.append(n[i] + n[i-1])

def lenth(n):
    if len(n)%2 == 0:
        odd(n)
    if len(n)%2 != 0:
        even(n)
    prin(data)


lenth(a)