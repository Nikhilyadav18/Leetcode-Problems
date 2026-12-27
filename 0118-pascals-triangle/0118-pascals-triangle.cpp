class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> Ptriangle(numRows);
        for(int i=0;i<numRows;i++){
            //Ptriangle.push_back({}); // create the inner empty vector
           for(int j=0;j<=i;j++){
              if(j==0){
                Ptriangle[i].push_back(1);
              }
              else if(j==i){
                Ptriangle[i].push_back(1);
              }
              else{
                Ptriangle[i].push_back(Ptriangle[i-1][j-1]+Ptriangle[i-1][j]);
              }
           }
        }
        return Ptriangle;
    }
};