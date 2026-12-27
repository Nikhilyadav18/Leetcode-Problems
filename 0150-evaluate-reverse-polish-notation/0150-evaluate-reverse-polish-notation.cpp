
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> ans;

        for(int i = 0; i < tokens.size(); i++) {

            if(tokens[i] == "+" || tokens[i] == "-" ||
               tokens[i] == "*" || tokens[i] == "/") {

                int b = ans.back();
                ans.pop_back();

                int a = ans.back();
                ans.pop_back();

                if(tokens[i] == "+")
                    ans.push_back(a+b);

                else if(tokens[i] == "-")
                    ans.push_back(a-b);

                else if(tokens[i] == "*")
                    ans.push_back(a*b);

                else
                    ans.push_back(a/b);
            }
            else {
                ans.push_back(stoi(tokens[i]));
            }
        }

        return ans[0];
    }
};
