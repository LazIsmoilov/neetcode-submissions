class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        //Phase 1: where slow and fast meet
        int slow = 0;
        int fast = 0;
        
        do {
            slow = nums[slow];
            fast = nums[nums[fast]];
        } while (fast != slow);

        //Phase 2: finder from the head, slow from the meeting point
        int finder = 0;
        while (slow != finder) {
            slow = nums[slow];
            finder = nums[finder];

        }

        return slow; 
    }
};
