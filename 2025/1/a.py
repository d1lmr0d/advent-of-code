import sys

def main():
    cnt = 0
    pos = 50
    for line in sys.stdin:
        line = line.strip()
        if line.startswith('R'):
            pos += int(line[1:])
        elif line.startswith('L'):
            pos -= int(line[1:])
        pos %= 100
        cnt += (pos == 0)
    print(cnt)

if __name__ == "__main__":
    main()
