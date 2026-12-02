idx = {"r": 0, "o": 1, "y": 2, "g": 3, "b": 4, "v": 5}

def main():
  curr, total = 0, 0
  for c in input().strip():
    if idx[c] < curr:
      total += (6 - curr) + idx[c]
      curr = idx[c]
    elif idx[c] > curr:
      total += idx[c] - curr
      curr = idx[c]
    else:
      total += 6
  print(total)

if __name__ == "__main__":
  main()
