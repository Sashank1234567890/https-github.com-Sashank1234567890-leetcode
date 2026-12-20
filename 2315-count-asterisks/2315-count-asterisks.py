class Solution:
    def countAsterisks(self, s: str) -> int:
        st=[]
        ans=0
        for x in s:
            if x=='|':
                if not st:
                  st.append(x)
                else:
                    st.pop()
            elif x == '*':
                if not st:
                    ans+=1       
        return ans                 