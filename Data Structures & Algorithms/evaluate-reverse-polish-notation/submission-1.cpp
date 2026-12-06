class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        unordered_map<string , function<int(int , int)>> ops;

        ops = {
        {"+" , [](int a, int b) {return a+b;}}, 
        {"-" , [](int a, int b) {return a-b;}},
        {"*" , [](int a, int b) {return a*b;}},
        {"/" , [](int a, int b) {return a/b;}}
        };

        int a, b, result;

        for (int i = 0 ; i < tokens.size() ; i++)
        {
            if(ops.count(tokens[i])>0)
            {
                b = s.top();
                s.pop();
                a = s.top();
                s.pop();
                result = ops[tokens[i]](a,b);
                s.push(result);
            }
            else
            {
                s.push(stoi(tokens[i]));
            }
            
        }
        return s.top();
    }
};
