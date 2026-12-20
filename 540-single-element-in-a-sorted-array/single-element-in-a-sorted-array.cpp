// // Brute force solution

// class Solution {
// public:
//     int singleNonDuplicate(vector<int>& nums) {

//         int n = nums.size();

//         for(int i = 0; i < n; i++) {

//             int count = 0;

//             for(int j = 0; j < n; j++) {

//                 if(nums[i] == nums[j]) {
//                     count++;
//                 }
//             }

//             if(count == 1) {
//                 return nums[i];
//             }
//         }

//         return -1;
//     }
// };

// // Another brute force 
// class Solution {
// public:
//     int singleNonDuplicate(vector<int>& nums) {

//         int n = nums.size();

//         // If array contains only one element
//         if(n == 1) {
//             return nums[0];
//         }

//         for(int i = 0; i < n; i++) {

//             // Check first element
//             if(i == 0) {
//                 if(nums[i] != nums[i + 1]) {
//                     return nums[i];
//                 }
//             }

//             // Check last element
//             else if(i == n - 1) {
//                 if(nums[i] != nums[i - 1]) {
//                     return nums[i];
//                 }
//             }

//             // Check middle elements
//             else {
//                 if(nums[i] != nums[i - 1] &&
//                    nums[i] != nums[i + 1]) {

//                     return nums[i];
//                 }
//             }
//         }

//         return -1;
//     }
// };

// Optimal solution
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        int low = 0;
        int high = nums.size() - 1;

        while(low < high) {

            int mid = low + (high - low) / 2;

            // Make mid even
            if(mid % 2 == 1) {
                mid--;
            }

            // Check whether the pair is correct
            if(nums[mid] == nums[mid + 1]) {

                // Single element is on the right
                low = mid + 2;
            }
            else {

                // Single element is on the left
                high = mid;
            }
        }

        return nums[low];
    }
};