class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
                deque<int> dq; // positions of the candidates, biggest value at the front
        vector<int> result;

        for (int R = 0; R < (int)nums.size(); ++R) {
            // CROSS OFF: while dq is not empty AND the value at its back
            // is smaller than nums[R] → remove from the back
            while (!dq.empty() && nums[dq.back()] < nums[R]) {
                dq.pop_back();
            }

            // JOIN: add R (the position) at the back
            dq.push_back(R);

            // TIME UP: if the front's position is R - k or earlier → remove from the front
            if (dq.front() == R - k) {
                dq.pop_front();
            }

            // ANSWER: once the first full window is reached (R >= k - 1),
            //  add the VALUE at the front to result
            if (R >= k - 1) {
                result.push_back(nums[dq.front()]);
            }
        }
        return result;
    }

};
