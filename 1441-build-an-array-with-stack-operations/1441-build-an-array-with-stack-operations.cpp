class Solution {
public:
    bool InVector(vector<int> arr,int m){
        for(int i=0;i<arr.size();i++){
            if(arr[i]==m){
                return true;
            }
        }
        return false;
    }
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        int m = min(n, target[target.size()-1]);
        for(int i=1;i<= m;i++){
            if(InVector(target,i)){
                ans.push_back("Push");
            }
            else{
                ans.push_back("Push");
                ans.push_back("Pop");
            }
        }
        return ans;
    }
};