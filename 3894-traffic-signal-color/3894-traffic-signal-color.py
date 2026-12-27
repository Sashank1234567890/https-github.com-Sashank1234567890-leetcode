class Solution:
    def trafficSignal(self, t: int) -> str:
        if t==0:
            return 'Green'
        elif t==30:
            return "Orange"
        elif 30<t<=90:
            return "Red"
        return "Invalid"    

        