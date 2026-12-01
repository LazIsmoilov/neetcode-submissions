class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> pairs = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        for (char c : s) {
            if (pairs.contains(c)) {
                // c is a CLOSER
                // if the stack is empty, OR the top isn't the opener c needs → return false
                if (st.empty() || st.top() != pairs[c]) {
                    return false;
                }

                // it matched → remove the top
                st.pop();

            } else {
                // c is an OPENER
                // push it
                st.push(c);
            }
        }
        // valid only if nothing is left open
        return st.empty();
        
    }
};
