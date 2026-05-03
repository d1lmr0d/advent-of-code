def check(n):
    N = len(n)
    for i in range(1, N // 2 + 1):
        for j in range(0, N - i, i):
            if n[j:j+i] != n[j+i:j+i*2]:
                break
        else:
            return True
    return False

def main():
    sm = 0
    ids = input().split(",")
    for id in ids:
        a, b = map(int, id.split("-"))
        for i in range(a, b + 1):
            sm += (i if check(str(i)) else 0)
    print(sm)

if __name__ == "__main__":
    main()
