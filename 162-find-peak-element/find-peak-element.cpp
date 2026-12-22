// // Brute force solution

// class Solution {
// public:
//     int findPeakElement(vector<int>& nums) {

//         int n = nums.size();

//         // If there is only one element
//         if(n == 1) {
//             return 0;
//         }

//         for(int i = 0; i < n; i++) {

//             // Check first element
//             if(i == 0) {
//                 if(nums[i] > nums[i + 1]) {
//                     return i;
//                 }
//             }

//             // Check last element
//             else if(i == n - 1) {
//                 if(nums[i] > nums[i - 1]) {
//                     return i;
//                 }
//             }

//             // Check middle elements
//             else {
//                 if(nums[i] > nums[i - 1] &&
//                    nums[i] > nums[i + 1]) {

//                     return i;
//                 }
//             }
//         }

//         return -1;
//     }
// };


// Optimise solution

class Solution {
public:
    int findPeakElement(vector<int>& nums) {

        int n = nums.size();

        int low = 0;
        int high = n - 1;

        while(low < high) {

            int mid = low + (high - low) / 2;

            // If the right neighbour is greater
            if(nums[mid] < nums[mid + 1]) {

                // Peak is on the right side
                low = mid + 1;
            }

            else {

                // Peak is at mid or on the left side
                high = mid;
            }
        }

        return low;
    }
};