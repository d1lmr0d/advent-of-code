import sys

def main():
    m = [line.strip() for line in sys.stdin]
    dirs = [(0, 1), (1, 0), (0, -1), (-1, 0),
            (1, 1), (1, -1), (-1, 1), (-1, -1)]
    ans = 0
    for i in range(len(m)):
        for j in range(len(m[i])):
            if m[i][j] == "@":
                cnt = 0
                for dx, dy in dirs:
                    x, y = i + dx, j + dy
                    if 0 <= x < len(m) and 0 <= y < len(m[i]):
                        cnt += m[x][y] == m[i][j]
                ans += (cnt < 4)
    print(ans)

if __name__ == "__main__":
    main()
