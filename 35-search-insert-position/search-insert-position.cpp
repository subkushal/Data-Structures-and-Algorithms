//Brute force solution

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

        int n = nums.size();

        for(int i = 0; i < n; i++) {

            // Find the first element >= target
            if(nums[i] >= target) {
                return i;
            }
        }

        // If target is greater than all elements
        return n;
    }
};