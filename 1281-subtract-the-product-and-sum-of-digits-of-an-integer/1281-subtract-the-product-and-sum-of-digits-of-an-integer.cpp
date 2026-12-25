class Solution {
public:
    int subtractProductAndSum(int n) {
        int product = 1;
        int summ = 0 ;
        while(n!=0){
          product *= n%10;
          summ += n%10;
          n /= 10;
        }
        return product-summ;
    }
};