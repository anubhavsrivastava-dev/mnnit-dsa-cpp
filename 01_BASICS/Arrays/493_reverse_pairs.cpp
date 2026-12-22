// LeetCode 493: Reverse Pairs
// Approach: Modified Merge Sort | Time: O(N log N) | Space: O(N)
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countPairs(vector<int>& nums, int low, int mid, int high) {
        int right = mid + 1;
        int cnt = 0;
        for (int i = low; i <= mid; i++) {
            while (right <= high &&
                   (long long)nums[i] > 2 * (long long)nums[right]) {
                right++;
            }
            cnt += right - (mid + 1);
        }
        return cnt;
    }
    int mergeSort(vector<int>& nums, int low, int high) {
        int count = 0;
        int mid = low + (high - low) / 2;
        if (low >= high) {
            return 0;
        }
        count += mergeSort(nums, low, mid);
        count += mergeSort(nums, mid + 1, high);
        count += countPairs(nums, low, mid, high);
        merge(nums, low, mid, high);
        return count;
    }

    void merge(vector<int>& nums, int low, int mid, int high) {
        int left = low;
        int right = mid + 1;
        vector<int> temp;
        while (left <= mid && right <= high) {
            if (nums[left] <= nums[right]) {
                temp.push_back(nums[left]);
                left++;
            } else {
                temp.push_back(nums[right]);
                right++;
            }
        }
        while (left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }
        while (right <= high) {
            temp.push_back(nums[right]);
            right++;
        }
        for (int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }
    }

    int reversePairs(vector<int>& nums) {
        int low = 0;
        int n = nums.size();
        int high = n - 1;
        return mergeSort(nums, low, high);
    }
};