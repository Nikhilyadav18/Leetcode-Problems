class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0 || k%5==0){
            return -1;
        }
        int rem = 0;
        // Pigeonhole Principle. -> sirf ki remainder possible hai isse jayada possible nahi islye 
        // loop k tak chala 
        for(int i=1;i<=k;i++){
            rem = (rem*10+1)%k;
            if(rem==0){
                return i;
            }
        }
        return -1;
    }
};