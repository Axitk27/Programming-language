data=["Axit","jamal","Kishan","krishna","insan"]
num = [1,2,3,4,5,8,9]
nmstr=["1","2","3","4","5"]

#for i in range(len(nmstr)):
#    nmstr[i] = int(nmstr[i])
#print(nmstr)
#answer=nmstr[1]+5
#print(answer)
#for item in list:
  #  print(item)

#for items in range (len(nmstr)):
 #   print(items)
 #   nmstr[items] = int(nmstr[items])

#answer=nmstr[1]+5
#def sq(x):
#    return x*x
#square = list(map(sq, num))
#print(square)

#square = list(map(lambda x:x*x, num))
#print(square)
# def square(x):
#     return x*x
#
# def qube(x):
#     return x*x*x
# def vier(x):
#     return x*x*x*x
#
# function = [square,qube,vier]
# for i in range(len(num) + 1):
#     answer = list(map(lambda x:x(i),function))
#     print(answer)

#----------------Filter-------------------------
# def num_greater(a):
#     return a>5
# for i in range(len(num)):
#     number = list(filter(num_greater,num))
# print(number)
#----------------reduce-------------------------
# this is used for if you want to do the sum of all the element inside the list and you dont want to do via the more coading effor
number = 0
for item in (num):
    number = number + item

print(number)
# from functools import reduce
#
# number = (reduce(lambda x,y:x+y, num))
# print(number)
