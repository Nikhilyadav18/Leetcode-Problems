class Solution {
public:
    bool selfDivide(int n){
        int m = n;
        while(m!=0){
            int digit = (m%10);
            if(digit == 0 || n%digit != 0 ){
                return false;
            }
            m=m/10;
        }
        return true;
    }

    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i=left;i<=right;i++){
            if(selfDivide(i)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};