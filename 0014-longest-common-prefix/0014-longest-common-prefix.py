class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        st = ""
        for j,ch in enumerate(strs[-1]):
            flag = 1 
            for i in range(len(strs)):
                if( not strs[i][j:].startswith(ch)):
                    flag = 0 
                    break
            if not flag :
                break
            st += ch

        return st 