class Solution:
    def canCompleteCircuit(self, gas: list[int], cost: list[int]) -> int:
        curr=0
        gass=0

        costSum=sum(cost)
        gasSum=sum(gas)
        if(gasSum<costSum):
           return -1
        
        for i in range(0,len(gas)):
            gass-=(cost[i]-gas[i])
            if gass<0:
                curr=i+1
                gass=0
        return -1 if curr==len(gas) else curr        
        