x=input('Enter Fruit Name :')
match x:
    case 'apple':
        print("This is apple")
    case 'mango':
        print("This is Mango")
    case 'Guava':
        print("This is Guava")
    case _:
        print("Other")
