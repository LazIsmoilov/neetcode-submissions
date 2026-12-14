class Solution {
public:
    double findMedianSortedArrays(vector<int>& A, vector<int>& B) {

        if (A.size() > B.size()) return findMedianSortedArrays(B, A);   // A must be the shorter list

        int m = (int)A.size();
        int n = (int)B.size();
        int half = (m + n + 1) / 2; // how many numbers in the left half
        int left = 0;
        int right = m;  

        while (left <= right) {
        int i = left + (right - left) / 2; // how many from A on the left
        int j = half - i; // how many from B on the left (forced)

        int Aleft  = (i > 0) ? A[i - 1] : INT_MIN;
        int Aright = (i < m) ? A[i] : INT_MAX;
        int Bleft  = (j > 0) ? B[j - 1]: INT_MIN;
        int Bright = (j < n) ? B[j]: INT_MAX;

        if (Aleft <= Bright && Bleft <= Aright) {
            if ((m + n) % 2 == 1) {
                return max(Aleft, Bleft);
            }
            return (max(Aleft, Bleft) + min(Aright, Bright)) / 2.0;
        } else if (Aleft > Bright) {
            right = i - 1;
        } else {
            left = i + 1;
        }
    }

    return 0.0;
        
    }
};
