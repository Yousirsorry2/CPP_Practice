import math

s = int(input("S"))
x = int(input("x"))
y = int(input("y"))

r = ((x*x + y*y)**0.5)
pi = 3.14159

area = (pi*r*r)
day = math.floor(area / s )
print(day)