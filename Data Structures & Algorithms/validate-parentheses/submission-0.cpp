class Solution {
public:
    bool isValid(string s) {
        
        stack<int> st;
        for (char c : s)
        {
            // Open brackets
            if (c == '(' || c == '{' || c == '[')
            {
                st.push(c);
            }

            // Closing brackets
            else {
                if (st.empty())
                {
                    return false;
                }

                if (c == ')' && st.top() == '(' ||
                    c == '}' && st.top() == '{' ||
                    c == ']' && st.top() == '[') {

                    st.pop();
                }
                else{
                    return false;
                }
            }
        }

        return st.empty();
    }
};

// string to array
// array parsing 