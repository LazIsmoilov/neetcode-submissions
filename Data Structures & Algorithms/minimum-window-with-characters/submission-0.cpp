class Solution {
public:

    bool hasAll(vector<int>& window, vector<int>& need) {
        for (int c = 0; c < 128; ++c) {
            if (window[c] < need[c]) return false;
        }
        return true;
        }

    string minWindow(string s, string t) {
        vector<int> need(128, 0);
        vector<int> window(128, 0);
        for (char c : t) need[c]++;

        int L = 0;
        int bestStart = 0;
        int bestLen = INT_MAX; // "infinitely long", so any real window beats it

        for (int R = 0; R < (int)s.size(); ++R) {
            // s[R] enters the window
            window[s[R]]++;

            while (hasAll(window, need)) {
                // if this window (length R - L + 1) is shorter than bestLen,
                // save its start in bestStart and its length in bestLen
                if ((R - L + 1) < bestLen) {
                    bestStart = L;
                    bestLen = (R - L + 1);
                }

                // s[L] leaves the window, then move L right
                window[s[L]]--;
                ++L;
            }
        }

        // if bestLen is still INT_MAX, no window was found → return "";
        // otherwise return the piece of s starting at bestStart, bestLen long
        if (bestLen == INT_MAX) {
            return "";
        } else {
            return s.substr(bestStart, bestLen);
        }
        
    }
};
