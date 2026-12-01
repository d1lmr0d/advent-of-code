import sys
from functools import reduce
from operator import mul
from collections import Counter

def main():
  c = Counter([line.strip() for line in sys.stdin])
  ans = reduce(mul, (int(id) for id, _ in c.most_common()[::-1][:3]), 1)
  print(ans)

if __name__ == "__main__":
  main()
