class Solution {
public:
    int xorOperation(int n, int start) {
        int first = start + 2 * 0;
        int answer = first;
        for(int i=1;i<n;i++){
           int number = start + 2 * i;
           answer = answer^number;
        }
        return answer;
    }
};