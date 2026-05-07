def solve():
    target = "codeforces"

    t = int(input())

    for _ in range(t):
        s = input()
        deff_count = 0

        for i in range(10):
            if s[i] != target[i]:
                deff_count += 1

        print(deff_count)


if __name__ == "__main__":
    solve()
