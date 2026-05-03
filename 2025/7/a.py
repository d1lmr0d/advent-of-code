import sys

def main():
    arr = [[c for c in line.strip()] for line in sys.stdin]
    ans = 0
    s = set([])
    for i in range(len(arr)):
        for j in range(len(arr[i])):
            if arr[i][j] == "S":
                s.add(j)
            elif arr[i][j] == "^":
                if j in s:
                    ans += 1
                    s.remove(j)
                    if (j - 1) >= 0: s.add(j - 1)
                    if (j + 1) < len(arr[i]): s.add(j + 1)
    print(ans)

if __name__ == "__main__":
    main()
