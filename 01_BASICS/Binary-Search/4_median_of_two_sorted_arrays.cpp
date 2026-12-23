/*
 * Problem: 4. Median of Two Sorted Arrays (Hard)
 * Link: https://leetcode.com/problems/median-of-two-sorted-arrays/
 * Approach: Binary Search on the smaller array to find the optimal partition
 * Time Complexity: O(log(min(N, M)))
 * Space Complexity: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        // Always binary search on the smaller array to keep complexity O(log(min(n1, n2)))
        if (n1 > n2) return findMedianSortedArrays(nums2, nums1);

        int n = n1 + n2;
        int leftHalfSize = (n1 + n2 + 1) / 2; // Number of elements needed on the left side
        int low = 0, high = n1;

        while (low <= high) {
            int mid1 = low + (high - low) / 2; // Elements picked from nums1
            int mid2 = leftHalfSize - mid1;    // Remaining elements picked from nums2

            // Boundary elements around the cut (use INT_MIN / INT_MAX when cut is at extreme ends)
            int l1 = (mid1 > 0) ? nums1[mid1 - 1] : INT_MIN;
            int l2 = (mid2 > 0) ? nums2[mid2 - 1] : INT_MIN;
            int r1 = (mid1 < n1) ? nums1[mid1] : INT_MAX;
            int r2 = (mid2 < n2) ? nums2[mid2] : INT_MAX;

            if (l1 <= r2 && l2 <= r1) {
                // Valid partition found
                if (n % 2 == 1) return max(l1, l2);
                return (max(l1, l2) + min(r1, r2)) / 2.0;
            } 
            else if (l1 > r2) {
                // Too many elements taken from nums1, move cut left
                high = mid1 - 1;
            } 
            else {
                // Too few elements taken from nums1, move cut right
                low = mid1 + 1;
            }
        }

        return 0.0;
    }
};