import math

eq = input("Enter equation: ")

sep = ""

def derivative(s):
    constst = 1.0
    
    p = ""

    num_str = ""
    
    try:
            b = True
   
            for i in range(0 , len(s) , 1):
                
                
                if(s[i] == "x" or s[i] == "X"):
                    if i + 2 < len(s):
                        p = "".join([  p ,"x^" + str(int(s[i+2])-1)])
                        constst = int(s[i+2])
                    else:
                        print("no power provided")
                        b = False

                elif(s[i] == "y" or s[i] == "Y" ):
                    j = i
                    while (j < len(s)) and not (s[j] == "x" or s[j] == "X" )  :
                        p = "".join([p,s[j]])
                        j +=1

                elif (s[i].isdigit() or s[i] == "." ) and not (s[i-2] == "x" or s[i-2] == "X") and not (s[i-2] == "y" or s[i-2] == "Y" ):
                    num_str += s[i]
                
                    
            constst *= float(num_str)
            
            if(b):

                a = "".join([str(constst) , p ])
                print ("Equation here for (x): " + a)
    except Exception as e:
        print("invalid input...",e)

def derivativey(s):
    constst = 1.0
    
    p = ""

    num_str = ""
    
    try:
            b = True
   
            for i in range(0 , len(s) , 1):
                
                
                if(s[i] == "y" or s[i] == "Y"):
                    if i + 2 < len(s):
                        p = "".join([  p ,"Y^" + str(int(s[i+2])-1)])
                        constst = int(s[i+2])
                    else:
                        print("no power provided")
                        b = False

                elif(s[i] == "x" or s[i] == "X" ):
                    j = i
                    while (j < len(s)) and not (s[j] == "y" or s[j] == "Y" )  :
                        p = "".join([p,s[j]])
                        j +=1

                elif (s[i].isdigit() or s[i] == "." ) and not (s[i-2] == "y" or s[i-2] == "Y") and not (s[i-2] == "x" or s[i-2] == "X" ):
                    num_str += s[i]
                
                    
            constst *= float(num_str)
            
            if(b):

                a = "".join([str(constst) , p ])
                print ("Equation here for (y): " + a)
    except Exception as e:
        print("invalid input...",e)

  
    
sep = ""

for i in range(0 , len(eq) , 1):
   
    if(eq[i] == "+" or eq[i] == "-" ):
        derivative(sep)
        derivativey(sep)
        sep = ""
    else:
        sep = "".join([sep , eq[i]])


if sep:
    derivative(sep)
    derivativey(sep)






       

    

