/*
 * Problem: 410. Split Array Largest Sum (Hard)
 * Link: https://leetcode.com/problems/split-array-largest-sum/
 * Approach: Binary Search on Answer (minimize the maximum subarray sum)
 * Time Complexity: O(N * log(sum(nums) - max(nums)))
 * Space Complexity: O(1)
 */



#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
int noOfStudents(vector<int>&nums,long long mid)
{ 
    int k=1;
    long long capacity=0;
    
for(int i=0;i<nums.size();i++)
{
  if(capacity+nums[i]<=mid)
  {
    capacity+=nums[i];
  }
  else
  {
    k++;
    capacity=nums[i];
  }
}
return k;

}
    int splitArray(vector<int>& nums, int k) {
        long long sumOfArrays=0;
        if(nums.size()<k)
        {
return -1;
        }
        for(int i=0;i<nums.size();i++)
        {
            sumOfArrays+=nums[i];
        }
        long long low=*max_element(nums.begin(),nums.end());
        long long high=sumOfArrays;
        long long ans;
        while(low<=high)
        {
            long long mid=(low+(high-low)/2);
            int studentNo= noOfStudents(nums,mid);
            if(studentNo<=k)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;
        
    }
};