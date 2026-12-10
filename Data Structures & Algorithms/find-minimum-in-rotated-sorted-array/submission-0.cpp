class Solution {
public:
    int findMin(vector<int> &nums) {
        int left = 0; // left starts at 0;
        int right = (int)nums.size() - 1; // right is initialized with the last podsiton on the array

        while (left < right) { // left < right here because we stop when they meet.

            int mid = left + (right - left) / 2;

            if (nums[mid] > nums[right]) { // mid is in the high piece so min is always on the right of mid;
                left = mid + 1;   
            } else {
                right = mid; // mid is in the low piece, min is at mid or the left of it so keep the mid
            }
        }
        return nums[right]; // lastly, right = left, so we return value there.
        
    }
};
