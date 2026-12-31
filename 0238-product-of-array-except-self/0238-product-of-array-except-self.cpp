class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       long int  ans = 1;
        vector<int> arr;
        int zero_count = 0;
        for(int i=0;i<nums.size();i++){
             if(nums[i]==0){
                zero_count++;
             }
              ans *= nums[i];
        }
        if(zero_count >1){
            return vector<int>(nums.size(),0);
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                long int p=1;
              for(int j=0;j<nums.size();j++){
                if(i==j) continue;
                  p *= nums[j];
              }
              arr.push_back(p);
            }
            else{
               arr.push_back(ans/nums[i]);
            }
        }
        return arr;
    }
};