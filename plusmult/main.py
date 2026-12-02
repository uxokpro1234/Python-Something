def plusmult(a, b):
    return a+b, a*b
print(plusmult(5, 7))
print(*plusmult(5,7))
print(type(plusmult(5,7)))
def plusmultdiv(a,b):
    return a+b, a*b, a/b
print(plusmultdiv(5,7))