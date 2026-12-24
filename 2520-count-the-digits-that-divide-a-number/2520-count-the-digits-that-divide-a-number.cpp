class Solution {
public:
    int countDigits(int num) {
        int arr[10]= {0};
        int n = num;
        while(n!=0){
           int digit = n%10;
           if((num%digit) == 0){
            arr[digit] += 1;
           }
           n = n/10;
        }
        int count = 0;
        for(int i=1;i<10;i++){
              count += arr[i];
        }
        return count;
    }
};