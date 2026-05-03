import sys
import operator
from functools import reduce

def main():
    nums = [line.rstrip("\n") for line in sys.stdin]
    ans = 0
    arr = []
    for i in range(len(nums[0]) - 1, -1, -1):
        if all(nums[j][i].strip() == "" for j in range(len(nums))):
            continue
        arr.append("".join([r[i] for r in nums[:-1] if r[i] != ""]))
        if nums[-1][i].strip():
            op = operator.add if nums[-1][i] == "+" else operator.mul
            ans += reduce(op, map(int, arr))
            arr.clear()
    print(ans)

if __name__ == "__main__":
    main()
