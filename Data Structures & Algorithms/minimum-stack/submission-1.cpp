class MinStack {
public:
    stack<int> mini_st;
    stack<int> s;
    MinStack() {
        
    }
    
    void push(int val) {
        s.push(val);

        if (mini_st.empty())
        {
            mini_st.push(val);
        }
        else 
        {
            mini_st.push(min(mini_st.top() , val));
        }
    }
    
    void pop() {
        s.pop();
        mini_st.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return mini_st.top();
    }
};
