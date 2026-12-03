class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                // b = first pop (top, then pop); a = second pop (top, then pop)
                int b = st.top();
                st.pop();

                int a = st.top();
                st.pop();



                // work out a ⊕ b for the right operator, and push the result
                if (token == "+") {
                    st.push(a + b);
                } else if (token == "-") {
                    st.push(a - b);
                } else if (token == "*") {
                    st.push(a * b);
                } else if (token == "/") {
                    st.push(a / b);
                }
            } else {
                // it's a number → push it as an int
                st.push(stoi(token));
            }
        }
        // return the one number left
        return st.top();
        
    }
};
