class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        freq=Counter(s).items()
        freq=sorted(freq,key=lambda x:-x[1])
        # print(freq)
        cnt=len(freq)
        cntdel=0
        while cnt>k:
            x,f=freq[-1]
            cntdel+=f
            freq.pop()
            cnt-=1
        return cntdel