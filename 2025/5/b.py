import sys
from functools import reduce

def main():
    arr = []
    for line in sys.stdin:
        if (line := line.strip()) == "":
            break
        s, e = tuple(map(int, line.split("-")))
        arr.append((s, e))
    arr.sort()
    nums = [arr[0]]
    for i in range(1, len(arr)):
        if arr[i][0] <= arr[i-1][1]:
            nums[-1] = (min(arr[i][0], nums[-1][0]), max(arr[i][1], nums[-1][1]))
        else:
            nums.append(arr[i])
    ans = reduce(lambda a, b: a + (b[1] - b[0] + 1), nums, 0)
    print(ans)

if __name__ == "__main__":
    main()
