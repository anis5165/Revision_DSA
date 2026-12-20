#SUM OF NATURAL NUMBERS
def sumofNatural(m):
    sum = 0
    for i in range(1, m+1):
        sum = sum + i
    print(sum)

def sumofSquares(n):
    sum = 0
    for i in range(1, n+1):
        sum = sum + (i**2)
    print(sum)

def swapTwoNumbers(a,b):
    temp = 0
    temp = a
    a = b
    b = temp
    print(a,b)

def closestNumber(a,b):
    temp = a
    check = a % b
    temp = temp - check
    print(abs(temp))

if __name__ == "__main__":
    # sumofNatural(10)
    # sumofSquares(5)
    # swapTwoNumbers(5, 6)
    closestNumber(25,7)
