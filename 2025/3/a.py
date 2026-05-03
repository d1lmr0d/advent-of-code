import sys
import numpy as np

def main():
    sm = 0
    for line in sys.stdin:
        nums = list(map(int, line.strip()))
        mx1 = np.argmax(nums[:-1])
        mx2 = max(nums[mx1+1:])
        sm += nums[mx1] * 10 + mx2
    print(sm)

if __name__ == "__main__":
    main()
