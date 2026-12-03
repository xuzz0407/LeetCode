class Solution:
    def topo(self, adj: List[List[int]], deg: List[int]) -> List[int]:
        gp = [i for i, x in enumerate(deg) if x == 0]
        for u in gp:
            for v in adj[u]:
                deg[v] -= 1
                if deg[v] == 0:
                    gp.append(v)
        return gp if len(gp) == len(adj) else []

    def sortItems(self, n: int, m: int, group: list[int], beforeItems: list[list[int]]) -> list[int]:
        for i in range(n):
            if group[i] == -1:
                group[i] = m
                m += 1

        itemAdj, groupAdj = [[] for _ in range(n)], [[] for _ in range(m)]
        itemDeg, groupDeg = [0] * n, [0] * m
        for i, pre in enumerate(beforeItems):
            for j in pre:
                itemAdj[j].append(i)
                itemDeg[i] += 1
                if group[i] != group[j]:
                    groupAdj[group[j]].append(group[i])
                    groupDeg[group[i]] += 1

        itemOrder, groupOrder = self.topo(itemAdj, itemDeg), self.topo(groupAdj, groupDeg)
        if not itemOrder or not groupOrder:
            return []

        bucket = [[] for _ in range(m)]
        for x in itemOrder:
            bucket[group[x]].append(x)
        return [x for g in groupOrder for x in bucket[g]]