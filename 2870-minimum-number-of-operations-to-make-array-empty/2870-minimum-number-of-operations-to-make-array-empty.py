class Solution:
    def minOperations(self, nums: List[int]) -> int:
        freq=Counter(nums)
        ans=0
        for x , f in freq.items():
            if f % 3==0:
                ans+=f//3
            elif f % 2==0:
                if f>=3:
                    q=f//6
                    num=q*6
                    rem=f-num
                    ans+=num//3+rem//2
                else:
                    ans+=f//2    
            else:
                if f>=3:
                    ans+=1
                    f-=3
                    q=f//6
                    num=q*6
                    rem=f-num
                    ans+=num//3+rem//2
                    
                else:    
                    return -1 

        return ans
        