import sys

sys.setrecursionlimit(10000)

def apply(num, btn):
    match btn:
        case b if b.isdigit():
            num = num * 10 + int(b)
        case b if b.startswith("*"):
            num *= int(b.removeprefix("*"))
        case b if b.startswith("/"):
            num //= int(b.removeprefix("/"))
        case b if b.__contains__("->"):
            src, _, dst = b.partition("->")
            num = int(str(num).replace(src, dst))
        case "oct":
            num = int(format(num, "o"))
        case "bksp":
            num //= 10
    return num
    
def main():
    btns = [b.strip("[]") for b in input().strip().split()]
    seen = set()
    def generate(num):
        if num in seen:
            return
        seen.add(num)
        for b in btns:
            n = apply(num, b)
            n = n if n < 10000 else num
            generate(n)
    generate(0)
    print(sum(seen))

if __name__ == "__main__":
    main()