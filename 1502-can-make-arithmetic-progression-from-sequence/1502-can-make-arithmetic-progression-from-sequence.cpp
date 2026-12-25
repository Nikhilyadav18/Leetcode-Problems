class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int d = abs(arr[0]-arr[1]);
        if(arr.size()==2){
            return true;
        }
        for(int i=2;i<arr.size();i++){
            if(d != abs(arr[i]-arr[i-1])){
                return false;
        }
    }
        return true;
    }
};