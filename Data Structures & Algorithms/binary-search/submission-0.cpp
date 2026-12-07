class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = (int)nums.size() - 1; // kept as int so it can go below left;

        while (left <= right) { // one number is still possible when left == right;
        int mid = left + (right - left) / 2; // safer version so it never adds left + right in case they are both very large numbers;

        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else  {
            right = mid - 1;
        }

        }

        return -1; // left passed right: so nothing to check
        
    }
};
