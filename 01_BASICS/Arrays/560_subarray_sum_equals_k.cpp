/*
* Problem: 560. Subarray Sum Equals K (Medium)
 * Link: https://leetcode.com/problems/subarray-sum-equals-k/
 * Approach: Prefix Sum + Hash Map (unordered_map to store prefix sum frequencies)
 * Time Complexity: O(N)
 * Space Complexity: O(N)*/
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
       int count=0;
       int n=nums.size();
       int prefixsum=0;
    unordered_map<int,int>mpp;
    mpp[0]=1;// Handles subarrays starting from index 0
    for(int i=0;i<n;i++)
    {
        prefixsum+=nums[i];
        count+=mpp[prefixsum-k];
        mpp[prefixsum]++;
    }
    return count;
    }
};