class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        for(int i=0;i<arr.size();i++){
            if(arr[i]%2==0){
                continue;
            }
            else{
                int count = 1;
                int j = i;
                while((j+1 < arr.size()) && (arr[j+1]%2 != 0)){
                    count +=1;
                    j +=1 ;
                    if(count==3){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};