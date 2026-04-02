class Solution:
    def isNStraightHand(self, hand: List[int], groupSize: int) -> bool:
        # sort the array
        # find min max element
        # heapify and extract min. and reduce freq
        if len(hand) % groupSize:
            return False
        count = {}
        for num in hand:
            count[num] = 1 + count.get(num, 0)
        minH = list(count.keys())
        heapq.heapify(minH)
        counter = 0
        while minH:
            min_element = minH[0]
            for i in range(min_element, min_element + groupSize):
                if i not in count:
                    return False
                count[i] -= 1
                if count[i] == 0:
                    if i != minH[0]:
                        return False
                    heapq.heappop(minH)
        return True