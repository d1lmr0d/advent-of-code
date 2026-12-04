import sys

color = ["r", "o", "y", "g", "b", "v"]

def generate(i, s):
    if i == len(s):
        return [s]
    if s[i] == "?":
        comb = []
        for c in color:
            comb += generate(i + 1, s[:i] + c + s[i+1:])
        return comb
    return generate(i + 1, s)

def find_min(s):
    mn = len(s)
    for i in range(1, len(s) + 1):
        f = True
        for j in range(i, len(s)):
            if s[j] != s[j - i]:
                f = False
                break
        if f: mn = min(mn, i)
    return mn

def main():
    total = 0
    for line in sys.stdin:
        line = line.strip()
        comb = generate(0, line)
        total += min([find_min(c) for c in comb])
    print(total)

if __name__ == "__main__":
    main()
