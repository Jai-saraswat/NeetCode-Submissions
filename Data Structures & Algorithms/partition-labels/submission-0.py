class Solution:
    def partitionLabels(self, s: str) -> List[int]:
        last_index = {}
        for i in range(len(s)):
            last_index.update({s[i]: i})
        subset_counter = 1
        subset = []
        i=0
        max_reach = 0
        while i<len(s):
            max_reach = max(max_reach, last_index[s[i]])
            if i == max_reach :
                subset.append(subset_counter)
                subset_counter = 0
                max_reach = 0
            i += 1
            subset_counter += 1
        return subset