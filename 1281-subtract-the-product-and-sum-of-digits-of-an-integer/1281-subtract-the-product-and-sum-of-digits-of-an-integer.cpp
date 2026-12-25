class Solution {
public:
    int subtractProductAndSum(int n) {
        int product = 1;
        int summ = 0 ;
        while(n!=0){
          int digit = n%10;
          product *= digit;
          summ += digit;
          n /= 10;
        }
        return product-summ;
    }
};