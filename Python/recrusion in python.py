def fact(a):
    if(a == 0):
        return 1
    else:
        return a*fact(a-1)
    
def  fn(a,b):
        if(b >= 0):
                if (b == 0):
                    return 1
                else:
                    return (a)*fn(a,b-1)
                
        else:
             if(b==0):
                  return 1
             else: 
                  return(1/a)*fn(a,b+1)
    

print("fact 4 is: " + str(fact(4)))

x = float(input("Enter base: "))
y = int(input("Enter exponent: "))

v = fn(x,y)

print("thier is your value: " + str(v))