class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
         vector<int> arr(nums.size()+1,0);
         vector<int> ans;
         for(int i=0;i<nums.size();i++){
            arr[nums[i]]++;
         }
         for(int i=1;i<nums.size()+1;i++){
            if(arr[i]>1){
                ans.push_back(i);
            }
         }
         return ans;
    }
};