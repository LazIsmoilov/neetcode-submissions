class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st; // positions, heights increasing toward the top
        int best = 0;

        for (int i = 0; i <= n; ++i) {  // note: <= n, one extra round at the end
            int h = (i == n) ? 0 : heights[i];  // the extra round uses height 0

            while (!st.empty() && h < heights[st.top()]) {
                // TODO 1: top = the position on top; pop it
                int j = st.top();
                st.pop();
                // TODO 2: left stop = the position now on top, or -1 if the stack is empty
                int left = (st.empty()) ? -1 : st.top();
                // TODO 3: width = i − left − 1; area = heights[top] × width; update best
                int width = i - left - 1;
                int area = heights[j] * width;
                best = max(best, area);
            }

            st.push(i);

        }

        return best;

    }
};
