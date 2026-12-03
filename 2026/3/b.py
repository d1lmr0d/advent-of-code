import sys

def main():
    total = 0
    m = [[y for y in x.strip()] for x in sys.stdin]
    xy = []
    for i in range(len(m)):
        for j in range(len(m[i])):
            if m[i][j] == "#":
                xy.append((i, j))
    xy_set = set(xy)
    for i in range(len(xy)):
        for j in range(i + 1, len(xy)):
            ab = (xy[j][0] - xy[i][0], xy[j][1] - xy[i][1])
            for k in range(j + 1, len(xy)):
                ac = (xy[k][0] - xy[i][0], xy[k][1] - xy[i][1])
                if (ab[0] ** 2 + ab[1] ** 2) != (ac[0] ** 2 + ac[1] ** 2):
                    continue
                if ab[0] * ac[0] + ab[1] * ac[1] != 0:
                    continue
                d = (xy[j][0] + xy[k][0] - xy[i][0], xy[j][1] + xy[k][1] - xy[i][1])
                if d in xy_set:
                    total += 1
    print(total)
     
if __name__ == "__main__":
    main()