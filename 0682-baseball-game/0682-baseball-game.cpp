class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> record;
        for(int i=0;i<operations.size();i++){
            if((operations[i][0]>= '0' and operations[i][0]<='9') ||
                (operations[i][0] == '-')){
                record.push_back(stoi(operations[i]));
            }
            else if(operations[i][0]=='+'){
                  record.push_back((record[record.size()-2]+record[record.size()-1]));
            }
            else if(operations[i][0] =='D'){
                record.push_back(2*record[record.size()-1]);
            }
            else if(operations[i][0] =='C'){
                record.pop_back();
            }
        }
        return accumulate(record.begin(),record.end(),0);
    }
};