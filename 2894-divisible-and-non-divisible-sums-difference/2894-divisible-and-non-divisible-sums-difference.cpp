class Solution {
public:
    int differenceOfSums(int n, int m) {
        int NDS = 0;
        for(int i=1;i<=n;i++){
            if(i%m == 0){
                NDS -=i;
            }
            else{
                NDS += i;
            }
        }
        return NDS;
    }
};