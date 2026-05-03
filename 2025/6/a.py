import sys
import operator
from functools import reduce

def main():
    nums = [line.strip().split() for line in sys.stdin]
    ans = 0
    for i in range(len(nums[0])):
        op = operator.add if nums[-1][i] == "+" else operator.mul
        ans += reduce(op, map(int, [r[i] for r in nums[:-1]]))
    print(ans)

if __name__ == "__main__":
    main()
