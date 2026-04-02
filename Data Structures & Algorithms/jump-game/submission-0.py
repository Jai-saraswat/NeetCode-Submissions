class Solution:
    def canJump(self, nums: List[int]) -> bool:
        counter = 0
        for i in reversed(nums[:-1]):
            counter += 1
            if i >= counter:
                counter = 0
        return counter == 0
                