class Solution {
public:
    int countKeyChanges(string s) {
        if(s.size() == 1){
            return 0;
        }
        int count = 0;
        for(int i=1;i<s.size();i++){
            if(s[i] >= 65 and s[i] <= 90){
            if(s[i] == s[i-1] or s[i]+32 == s[i-1]){
                  continue;
            }
            count += 1;
            }
            else{
                if(s[i] == s[i-1] or s[i]-32 == s[i-1]){
                  continue;
            }
            count +=1;
            }
        }
        return count ;
    }
};