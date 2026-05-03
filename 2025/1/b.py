import sys

def main():
    cnt = 0
    pos = 50
    for line in sys.stdin:
        line = line.strip()
        if line.startswith('R'):
            curr = pos + int(line[1:])
            while pos < curr:
                pos += 1
                cnt += (pos % 100 == 0)
        elif line.startswith('L'):
            curr = pos - int(line[1:])
            while pos > curr:
                pos -= 1
                cnt += (pos % 100 == 0)
        pos %= 100
    print(cnt)

if __name__ == '__main__':
    main()
