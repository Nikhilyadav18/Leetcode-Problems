class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int> ans = nums;
        sort(ans.begin(),ans.end());
        for(int i=0;i<nums.size()-1;i=i+2){
            swap(ans[i],ans[i+1]);
        }
    return ans;
    }
};