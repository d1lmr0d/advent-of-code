from functools import lru_cache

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
    @lru_cache
    def generate(i, num, btn):
        if i >= 3:
            return
        num = apply(num, btn)
        seen.add(num)
        for b in btns:
            generate(i + 1, num, b)
    for b in btns:
        generate(0, 0, b)
    print(sum(seen))

if __name__ == "__main__":
    main()
