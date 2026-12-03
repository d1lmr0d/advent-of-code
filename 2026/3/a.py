import sys

def main():
    total = 0
    m = [[y for y in x.strip()] for x in sys.stdin]
    xy = {}
    for i in range(len(m)):
        for j in range(len(m[i])):
            if m[i][j] == "#":
                xy.setdefault(i, []).append(j)
    for k, v in xy.items():
        for i in range(len(v)):
            for j in range(i + 1, len(v)):
                d = v[j] - v[i]
                if v[i] in xy.get(k + d, []) and v[j] in xy.get(k + d, []):
                    total += 1
    print(total)

if __name__ == "__main__":
    main()