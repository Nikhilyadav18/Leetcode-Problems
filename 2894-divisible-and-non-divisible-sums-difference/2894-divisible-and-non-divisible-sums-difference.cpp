class Solution {
public:
    int differenceOfSums(int n, int m) {
        int DS = 0;
        int NDS =0;
        for(int i=1;i<=n;i++){
            if(i%m == 0){
                DS +=i;
            }
            else{
                NDS += i;
            }
        }
        return NDS-DS;
    }
};