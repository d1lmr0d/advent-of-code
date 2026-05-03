import sys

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
    ans = 0
    for n in sys.stdin:
        n = int(n.strip())
        for s, e in nums:
            if s <= n <= e:
                ans += 1
                break
    print(ans)

if __name__ == "__main__":
    main()
