import numpy as np
class Solution:
    def pivot(self,nums,l,r):
        i=l
        m=l
        j=r
        p=nums[np.random.randint(l,r+1)]

        while m<=j:
            if nums[m]<p:
                nums[i],nums[m]=nums[m],nums[i]
                i+=1
                m+=1
            elif nums[m]>p:
                nums[j],nums[m]=nums[m],nums[j]
                j-=1
            else:
                m+=1
        return i,j           

                

    def sort(self,nums,l,r):
        if l>=r:
            return
        s,g=self.pivot(nums,l,r)   

        self.sort(nums,l,s-1)
        self.sort(nums,g+1,r) 
    def sortArray(self, nums: list[int]) -> list[int]:
        self.sort(nums,0,len(nums)-1)
        return nums
        