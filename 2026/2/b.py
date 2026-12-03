from collections import Counter

idx = {"r": 0, "o": 1, "y": 2, "g": 3, "b": 4, "v": 5}

def main():
  curr, total = 0, 0
  cnt = Counter(input().strip())
  while cnt:
    best = max((c for c in cnt if cnt[c]), key=lambda c: (idx[c] - curr) % 6 or 6)
    total += (idx[best] - curr) % 6 or 6
    curr = idx[best]
    cnt[best] -= 1
    if cnt[best] == 0:
      del cnt[best]
  print(total)

if __name__ == "__main__":
  main()
