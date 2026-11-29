class Solution:
    def canJump(self, nums: List[int]) -> bool:
        base = 0
        
        for i in range(len(nums)):
            if i > base:
                return False
            base = max(base, i + nums[i])
            if base >= len(nums) - 1:
                return True
                
        return True
        


        