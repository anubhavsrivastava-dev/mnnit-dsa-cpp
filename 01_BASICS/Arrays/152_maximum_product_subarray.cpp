/*
 * Problem: 152. Maximum Product Subarray (Medium)
 * Link: https://leetcode.com/problems/maximum-product-subarray/
 * Approach: maxProd/minProd
 * Time Complexity: O(N)
 * Space Complexity: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxProd = nums[0];
        long long minProd = nums[0];
        long long ans = nums[0];

        for (int i = 1; i < n; i++) {
            long long curr = nums[i];

          
            if (curr < 0) {
                swap(maxProd, minProd);// negative flips max and min
            }

           
            maxProd = max(curr, maxProd * curr);
            minProd = min(curr, minProd * curr);

            ans = max(ans, maxProd);
        }

        return ans;
    }
};