class Solution(object):
    def arraySign(self, nums):
        ans=1
        for i in nums:
            ans*=i
        if(ans>0):
            return 1
        elif(ans<0):
            return -1
        else:
            return ans


        