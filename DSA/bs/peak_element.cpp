/*
    Returns the index of
    ANY valid peak element.
    */
    // int findPeakElement(vector<int>& nums) {
    //     // Left boundary of the current search range.
    //     int low = 0;
 
    //     // Right boundary of the current search range.
    //     int high = (int)nums.size() - 1;
 
    //     // Keep shrinking the search range until one peak position remains.
    //     while (low < high) {
    //         // Calculate the middle index safely.
    //         int mid = low + (high - low) / 2;
 
    //         // A rising slope means some peak must exist on the right side.
    //         if (nums[mid] < nums[mid + 1]) {
    //             low = mid + 1;
    //         } else {
    //             // A falling slope means mid or the left side contains a peak.
    //             high = mid;
    //         }
    //     }
 
    //     return low;
    // }
    
//     //TO GET   ALL PEAK ELEMENT IN ARRAY
//     vector<int> findPeaks(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> ans;

//     int low = 0, high = n - 1;

//     while (low <= high) {
//         int mid = low + (high - low) / 2;

//         bool left = (mid == 0 || nums[mid] > nums[mid - 1]);
//         bool right = (mid == n - 1 || nums[mid] > nums[mid + 1]);

//         if (left && right) {
//             ans.push_back(nums[mid]);
//             low = mid + 1;
//         }
//         else if (!left) {
//             high = mid - 1;
//         }
//         else {
//             low = mid + 1;
//         }
//     }

//     return ans;
// } 