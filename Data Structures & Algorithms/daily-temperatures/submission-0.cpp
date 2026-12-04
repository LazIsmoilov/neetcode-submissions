class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> answer(n, 0); // default 0 = "never found a warmer day"
        stack<int> st; // POSITIONS of days still waiting

        for (int i = 0; i < n; ++i) {
            // while the stack isn't empty AND today is warmer than the day on top:
            // j = the position on top; pop it
            // answer[j] = how many days day j waited (today minus j)

            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int j = st.top();
                st.pop();
                answer[j] = i - j;
            }


            // push today's position
            st.push(i);
        }
        return answer;
        
    }
};
