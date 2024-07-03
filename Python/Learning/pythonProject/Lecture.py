def funregs(normal,*args,**kwargs):
    print(normal)
    for item in args:
       print(item)

    for i,j in kwargs.items():
        print(f"{i} is {j}")

val=["a","b","c"]
vab={"a":1,"b":2,"c":3}

funregs(*val,**vab)