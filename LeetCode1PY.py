class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        seen = {}
        for i,num in enumerate(nums):
            tempNum = target - num
            if tempNum in seen:
                return [seen[tempNum],i]
            seen[num]=i
        return []