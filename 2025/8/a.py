import heapq
import sys
from math import sqrt
from collections import defaultdict, deque

def dist(a, b):
    return sqrt(sum([(i - j) ** 2 for i, j in zip(a, b)]))

def main():
    arr = [list(map(int, line.strip().split(","))) for line in sys.stdin]
    N = len(arr)
    h = []
    for i in range(N):
        for j in range(i + 1, N):
            heapq.heappush(h, (dist(arr[i], arr[j]), i, j))
    adj = defaultdict(list)
    for _ in range(1000):
        _, i, j = heapq.heappop(h)
        adj[i].append(j)
        adj[j].append(i)
    ans = []
    visit = set()
    for i in range(N):
        if i not in visit:
            s = set([i])
            q = deque([i])
            visit.add(i)
            while q:
                node = q.popleft()
                for ng in adj[node]:
                    if ng not in visit:
                        s.add(ng)
                        q.append(ng)
                        visit.add(ng)
            ans.append(s)
    ans.sort(key=lambda x: len(x), reverse=True)
    print(len(ans[0]) * len(ans[1]) * len(ans[2]))

if __name__ == "__main__":
    main()
