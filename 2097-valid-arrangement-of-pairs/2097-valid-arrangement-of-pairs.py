class Solution:
    def validArrangement(self, pairs: List[List[int]]) -> List[List[int]]:
        g, deg = defaultdict(list), Counter()
        for u, v in pairs:
            g[u].append(v)
            deg[u] += 1
            deg[v] -= 1

        start = next((u for u in deg if deg[u] == 1), pairs[0][0])

        stk, p = [start], []
        while stk:
            u = stk[-1]
            if g[u]:
                stk.append(g[u].pop())
            else:
                p.append(stk.pop())    
        p.reverse()
        return [[p[i], p[i + 1]] for i in range(len(p) - 1)]