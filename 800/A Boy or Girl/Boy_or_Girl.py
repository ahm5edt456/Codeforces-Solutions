name = input()

distinct_characters = set(name)

count = len(distinct_characters)

if count % 2 == 0:
    print("CHAT WITH HER!")
else:
    print("IGNORE HIM!")
