sayi = int(input("Enter number greater than 9: "))
steps = 0

while sayi > 9:
    toplam = 0
    temp = sayi

    while temp > 0:
        toplam += temp % 10
        temp //= 10

    sayi = toplam
    steps += 1

    print("sayıların toplamı-->", sayi, "step sayısı-->", steps)
    # PROBLEM2
    x = int(input("enter number between 10 100"))
    while x < 10 or x > 100:
        print("Erorr")
        fizz = 0
        buzz = 0
        fizzbuzz = 0
        for i in range(1, x + 1):

            if i % 7 == 0:
                continue

            if i % 3 == 0 and i % 5 == 0:
                print("FizzBuzz")
                fizzbuzz = fizzbuzz + 1

            elif i % 3 == 0:
                print("Fizz")
                fizz = fizz + 1

            elif i % 5 == 0:
                print("Buzz")
                buzz = buzz + 1

            else:
                print(i)

        print("--- Summary ---")
        print("Fizz count :", fizz)
        print("Buzz count :", buzz)
        print("FizzBuzz count:", fizzbuzz)
    # problem3

x = int(input("enter num between  3  9   "))
while x < 3 or x > 9:
    print("Eror")

for i in range(1, x + 1):
    for j in range(1, i + 1):
        print(j)
    print()
for i in range(x - 1, 0, -1):
    for j in range(1, i + 1):
        print(j)
    print()
