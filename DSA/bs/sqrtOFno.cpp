// class Solution {
// public:
//     /*
//       Returns the floor square root by checking
//       possible values in increasing order.
//     */
//     int floorSqrt(int n) {
//         int i = 1;
 
//         // Stop at the first value whose square exceeds n.
//         while (1LL * i * i <= n) {
//             i++;
//         }
 
//         return i - 1;
//     }
// };


// Complexity Analysis
// Time Complexity: O(log N) because the search range is divided into half in every step that means binary search is done on N itself.

// Space Complexity: O(1) because constant space is used.

// class Solution {
// public:
//     /*
//        Returns the floor value of the square root of n
//        using binary search.
//     */
//     int floorSqrt(int n) {
//         // ans stores the largest valid value found so far.
//         int ans = 0;
 
//         int low = 0;
//         int high = n;
 
//         while (low <= high) {
//             int mid = low + (high - low) / 2;
 
//             // Use long long so mid x mid does not overflow for large n.
//             long long square = 1LL * mid * mid;
 
//             // If mid x mid is valid, try to find a bigger valid value.
//             if (square <= n) {
//                 ans = mid;
//                 low = mid + 1;
//             } else {
//                 high = mid - 1;
//             }
//         }
 
//         return ans;
//     }
// };