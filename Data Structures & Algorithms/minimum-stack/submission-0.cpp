class MinStack {
public:
    stack<int> st;
    MinStack() {
    }
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        stack<int> st2;
        int m = st.top();
        while(!st.empty()){
            m = min(m,st.top());
            st2.push(st.top());
            st.pop();
        }
        
        while(!st2.empty()){
            st.push(st2.top());
            st2.pop();
        }
        return m;
    }
};
