class Solution {
public:
    bool judgeCircle(string moves) {
     int arr[4]={0}; 
     // U = 0 , D = 1 , R = 2 , L = 3;
     for(int i=0;i<moves.size();i++){
        if(moves[i]=='U'){
            arr[0] +=1;
        }
        else if(moves[i]=='D'){
             arr[1] +=1;
        }
        else if(moves[i]=='R'){
            arr[2] +=1;
        }
        else{
            arr[3] +=1;
        }
     }
     return ((arr[0]==arr[1]) && (arr[2]==arr[3]));
    }
};