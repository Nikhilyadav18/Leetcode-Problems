class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> occurance_count;
        unordered_map<int,int> o_o_count;
        for(int i=0;i<arr.size();i++){
            occurance_count[arr[i]]++;
        }
        for(auto it : occurance_count){
             o_o_count[it.second]++;
    }
    for(auto it : o_o_count){
         if((it.second)>1){
            return false;
         }
    }
    return true;

    }
};