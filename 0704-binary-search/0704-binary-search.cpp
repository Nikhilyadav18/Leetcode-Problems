class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0,e = nums.size()-1;
        int mid;
        while(l<=e){
            mid = l + (e-l)/2;
            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid] < target){
                l = mid+1;
            }
            else{
                e = mid-1;
            }
        }
        return -1 ;
    }
};