// // Brute force

// class Solution {
// public:
//     int findMin(vector<int>& nums) {

//         int mini = INT_MAX;

//         for(int i = 0; i < nums.size(); i++) {

//             if(nums[i] < mini) {
//                 mini = nums[i];
//             }
//         }

//         return mini;
//     }
// };

// Better / Optimal solution 
class Solution {
public:
    int findMin(vector<int>& nums) {

        int low = 0;
        int high = nums.size() - 1;

        int mini = INT_MAX;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            // If the current search space is already sorted
            if(nums[low] <= nums[high]) {
                mini = min(mini, nums[low]);
                break;
            }

            // If the left half is sorted
            if(nums[low] <= nums[mid]) {

                mini = min(mini, nums[low]);

                // Search in the right half
                low = mid + 1;
            }

            // If the right half is sorted
            else {

                mini = min(mini, nums[mid]);

                // Search in the left half
                high = mid - 1;
            }
        }

        return mini;
    }
};