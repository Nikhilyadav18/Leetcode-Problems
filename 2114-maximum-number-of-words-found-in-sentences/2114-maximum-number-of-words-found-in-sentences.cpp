#include <bits/stdc++.h>
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
         vector<int> counts;
         int maxi=0;
         int n = sentences.size();
         for(int i=0;i<n;i++){
            if(sentences[i].empty()) {
               continue;
         }
          int count = 1;
        for(int j=0;j<sentences[i].size();j++){
                if(sentences[i][j] == ' '){
                    count +=1;
                }
            }
            maxi = max(count,maxi);
            counts.push_back(count);
         }
        // int maxi = counts[0];
        // for(int i=1;i<counts.size();i++){
        //     if(counts[i] > maxi){
        //         maxi = counts[i];
        //     }
        // }
        return maxi;
    }
};