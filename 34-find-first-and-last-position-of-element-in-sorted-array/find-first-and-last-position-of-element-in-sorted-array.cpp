// //Brute force 

// class Solution {
// public:
//     vector<int> searchRange(vector<int>& nums, int target) {
//         int n = nums.size();

//         int first = -1;
//         int last = -1;

//         for(int i = 0; i < n; i++) {

//             if(nums[i] == target) {

//                 if(first == -1) {
//                     first = i;
//                 }

//                 last = i;
//             }
//         }

//         return {first, last};
//     }
// };

// //Optimal solution  

// class Solution {
// public:

//     // Lower Bound: First index where nums[index] >= target
//     int lowerBound(vector<int>& nums, int n, int target) {
//         int low = 0, high = n - 1;
//         int ans = n;

//         while(low <= high) {
//             int mid = low + (high - low) / 2;

//             if(nums[mid] >= target) {
//                 ans = mid;
//                 high = mid - 1;
//             }
//             else {
//                 low = mid + 1;
//             }
//         }

//         return ans;
//     }

//     // Upper Bound: First index where nums[index] > target
//     int upperBound(vector<int>& nums, int n, int target) {
//         int low = 0, high = n - 1;
//         int ans = n;

//         while(low <= high) {
//             int mid = low + (high - low) / 2;

//             if(nums[mid] > target) {
//                 ans = mid;
//                 high = mid - 1;
//             }
//             else {
//                 low = mid + 1;
//             }
//         }

//         return ans;
//     }

//     vector<int> searchRange(vector<int>& nums, int target) {
//         int n = nums.size();

//         int lb = lowerBound(nums, n, target);

//         if(lb == n || nums[lb] != target) {
//             return {-1, -1};
//         }

//         int ub = upperBound(nums, n, target);

//         return {lb, ub - 1};
//     }
// };


// using the simple binary search(without using the upper and lower bound)

class Solution {
    int firstocc(const vector<int>&  nums, int target) {
        int s = 0;
        int e = nums.size() - 1;
        int mid = s + (e - s) / 2;
        int ans = -1;
        while (s <= e) {
            if (nums[mid] == target) {
                ans = mid;
                e = mid - 1;
            } else if (target > nums[mid]) {
                s = mid + 1;
            } else if (target < nums[mid]) {
                e = mid - 1;
            }
            mid = s + (e - s) / 2;
        }
        return ans;
    }
    int lastocc(const vector<int>&  nums, int target) {
        int s = 0;
        int e = nums.size() - 1;
        int mid = s + (e - s) / 2;
        int ans = -1;
        while (s <= e) {
            if (nums[mid] == target) {
                ans = mid;
                s = mid + 1;
            } else if (target > nums[mid]) {
                s = mid + 1;
            } else if (target < nums[mid]) {
                e = mid - 1;
            }
            mid = s + (e - s) / 2;
        }
        return ans;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=firstocc(nums,target);
        int last=lastocc(nums,target);
        return {first,last};
    }
};