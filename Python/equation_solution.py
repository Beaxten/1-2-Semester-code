import math




result = None

a = float(input("GIva 'a' : "))
b = float(input("Give 'b' : "))

y1 = a*a - 5*a + 6
y2 = pow(b,2) -5*b + 6

c = None


while True:
    if y1 * y2 < 0:
        if y1 > y2:
            a = a + b
            b = a - b
            a = a - b
        while result != 0:
            c = (a+b)/2

            result = c*c -5*c + 6

            if result < 0:
                a = c
            elif result > 0:
                b = c


        break


    else:
       a = float(input("GIva 'a' again: "))
       b = float(input("Give 'b' again: "))

print(f"The value of x where y is 0 is: {c}")
