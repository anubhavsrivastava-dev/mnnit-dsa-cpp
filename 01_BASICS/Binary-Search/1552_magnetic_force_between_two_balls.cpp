/*
 * Problem: 1552. Magnetic Force Between Two Balls (Medium)
 * Link: https://leetcode.com/problems/magnetic-force-between-two-balls/
 * Approach: Sort + Binary Search on Answer 
 * Time Complexity: O(N * log(N) + N * log(maxPos - minPos))
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
//a helper function to count the total no of balls taht can be palced such that the dustnace between any two is greater than a given value
int distanceCalculation(vector<int>&position, int mid)
{
    int noOfBalls=1;
    int prevPosn=position[0];

    for(int i=0;i<position.size();i++)
    {
        if(position[i]-prevPosn>=mid)
        {

            noOfBalls++;
            prevPosn=position[i];
        }
    
    }
    return noOfBalls;
}
    int maxDistance(vector<int>& position, int m)
     { 
        // if any impossible case happened then -1 will be returned as ans
        int ans=-1;
        int low=1;
        sort(position.begin(),position.end());
        int high=position[position.size()-1]-position[0];
        while(low<=high)
        {
            int mid=(low+(high-low)/2);
 if(distanceCalculation(position, mid)>=m)
 {
    // a variable to store the given mid value as ans and reducing the sample size to right to get further maximum of minimum distance if possible otherwise the sored value will be answer
    ans =mid;
    low=mid+1;
 }
 else
 {
    high=mid-1;
 }
        }
return ans;
    }
};