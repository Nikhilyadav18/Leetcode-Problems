class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       long int  ans = 1;
        vector<int> arr;
        for(int i=0;i<nums.size();i++){
              ans *= nums[i];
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