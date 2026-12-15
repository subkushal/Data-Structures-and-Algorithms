// //Brute force 

// class Solution {
// public:
//     int search(vector<int>& nums, int target) {
//         int n = nums.size();

//         for(int i = 0; i < n; i++) {
//             if(nums[i] == target) {
//                 return i;
//             }
//         }

//         return -1;
//     }
// };

//Better / Optimal solution

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            // If target is found
            if(nums[mid] == target) {
                return true;
            }

            // Handle duplicates
            if(nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
            }

            // Check if left half is sorted
            else if(nums[low] <= nums[mid]) {

                // Check if target lies in the left half
                if(nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

            // Otherwise, right half is sorted
            else {

                // Check if target lies in the right half
                if(nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }
        }

        return false;
    }
};