class Solution:
    def isValid(self, s: str) -> bool:
        mapping = {
            '{':'}',
            '(':')',
            '[':']'
        }
        st = []
        for x in s:
            if st and x == mapping.get(st[-1]): st.pop()
            else:
                if not st and x in mapping.values(): return False
                else: st.append(x)
        return not st