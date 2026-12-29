class Solution {
public:
    bool isPowerOfTwo(int n) {
        int bit_count = 0;
        if(n<0){
            return false;
        }
         while(n!=0){
            if(n&1){
                bit_count +=1;
            }
            if(bit_count > 1 ){
            return false;
        }
                n = n>>1;
         }
         if(bit_count == 0) return false;
        return true;
}
};