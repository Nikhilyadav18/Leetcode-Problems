class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> ans;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i] =="+"){
                 int b = ans[ans.size()-1];
                 ans.pop_back();
                 int a = ans[ans.size()-1];
                 ans.pop_back();
                 ans.push_back(a+b);

            }
            else if(tokens[i] =="-"){
                 int b = ans[ans.size()-1];
                 ans.pop_back();
                 int a = ans[ans.size()-1];
                 ans.pop_back();
                 ans.push_back(a-b);
            }
             else if(tokens[i] =="*"){
                int b = ans[ans.size()-1];
                 ans.pop_back();
                 int a = ans[ans.size()-1];
                 ans.pop_back();
                 ans.push_back(a*b);
            }
             else if(tokens[i] =="/"){
                 int b = ans[ans.size()-1];
                 ans.pop_back();
                 int a = ans[ans.size()-1];
                 ans.pop_back();
                 ans.push_back(a/b);
            }
            else{
                ans.push_back(stoi(tokens[i]));
            }
            
        }
        return ans[0];
    }
};