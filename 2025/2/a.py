def main():
    sm = 0
    ids = input().split(",")
    for id in ids:
        a, b = map(int, id.split("-"))
        for i in range(a, b + 1):
            j = str(i)
            n = len(j) // 2
            if j[:n] == j[n:]:
                sm += i
    print(sm)

if __name__ == "__main__":
    main()
