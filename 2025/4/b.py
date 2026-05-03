import sys

def main():
    m = [list(line.strip()) for line in sys.stdin]
    dirs = [(0, 1), (1, 0), (0, -1), (-1, 0),
            (1, 1), (1, -1), (-1, 1), (-1, -1)]
    ans = 0
    while True:
        f = 0
        for i in range(len(m)):
            for j in range(len(m[i])):
                if m[i][j] == "@":
                    cnt = 0
                    for dx, dy in dirs:
                        x, y = i + dx, j + dy
                        if 0 <= x < len(m) and 0 <= y < len(m[i]):
                            cnt += m[x][y] == m[i][j]
                    if cnt < 4:
                        m[i][j] = "."
                        ans += (f := 1)
        if not f: break
    print(ans)

if __name__ == "__main__":
    main()
