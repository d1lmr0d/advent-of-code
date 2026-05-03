import sys
from functools import cache

def main():
    arr = [[c for c in line.strip()] for line in sys.stdin]
    @cache
    def dfs(i, j):
        if i >= len(arr):
            return 1
        if arr[i][j] == "^":
            return (dfs(i + 1, j - 1) + dfs(i + 1, j + 1))
        else:
            return dfs(i + 1, j)
    print(dfs(0, arr[0].index("S")))

if __name__ == "__main__":
    main()
