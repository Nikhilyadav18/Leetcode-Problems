from collections import deque
class Solution:
    def isValid(self, s: str) -> bool:
        if len(s)%2 != 0 :
            return False
        bracket_pair = {')':'(', ']':'[', '}' : '{'}
        st = deque()
        for ch in s:
            if (ch == '(' or ch == '[' or ch == '{'):
                st.append(ch)
            else:
                if not st :
                    return False
                if st :
                    chh = st.pop()
                    if(chh != bracket_pair.get(ch)):
                         return False

        if len(st) != 0 :
            return False

        return True
