class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(n + 1, 0);
        vector<int> ans;
        for(int i=0;i<n;i++){
            arr[nums[i]] += 1;
        }
        int miss=0;
        for(int j=1;j<=n;j++){
            if(arr[j]>1){
                ans.push_back(j);
            }
            if(arr[j]==0){
                miss = j;
            }
        }
        ans.push_back(miss);
        return ans;
    }
};