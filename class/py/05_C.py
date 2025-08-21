def sumofdigits(x):
    sum=0
    while x!=0:
        ld=x%10
        sum=int(sum+ld)
        x=int(x/10)
    print(f"sum of digits of number is {sum}")
r=int(input("Enter your registration no. :"))
sumofdigits(r)



