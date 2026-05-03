import sys
import numpy as np

def main():
    sm = 0
    for line in sys.stdin:
        nums = list(map(int, line.strip()))
        N = len(nums)
        num, nxt = 0, 0
        for i in range(12, 0, -1):
            mx = np.argmax(nums[nxt:N-i+1])
            num = num * 10 + nums[nxt+mx]
            nxt += mx + 1
        sm += num
    print(sm)

if __name__ == "__main__":
    main()
