class Solution:
    def canCompleteCircuit(self, gas: List[int], cost: List[int]) -> int:
        index = 0
        res = 0
        total = 0
        if sum(gas) < sum(cost):
            return -1
        while index < len(gas):
            if total + (gas[index] - cost[index]) < 0:
                res = index+1
                total = 0
            else:
                total += gas[index] - cost[index]
            index += 1
        return res
            