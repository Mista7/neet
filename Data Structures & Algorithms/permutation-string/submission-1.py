class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        sl = list(s1)
        sl.sort()
        for i in range(0, len(s2)-len(s1)+1):
            c = []
            for j in range(i, i+len(s1)):
                c.append(s2[j])
            c.sort()

            if(c == sl):
                return True

        return False