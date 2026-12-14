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
    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int low = 0;
        int high = n - 1;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            // If target is found
            if(nums[mid] == target) {
                return mid;
            }

            // Check if the left half is sorted
            if(nums[low] <= nums[mid]) {

                // Check if target lies in the sorted left half
                if(nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

            // Otherwise, the right half is sorted
            else {

                // Check if target lies in the sorted right half
                if(nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }
        }

        return -1;
    }
};