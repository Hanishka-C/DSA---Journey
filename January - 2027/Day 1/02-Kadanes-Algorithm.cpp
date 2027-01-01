// Problem: Maximum Subarray Sum
// Algorithm: Kadane's Algorithm
// Time Complexity: O(N)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=-1e9,currsum=0;
        for(auto a:nums){
            currsum+=a;
            
            ans=max(ans,currsum);
            if(currsum<0) currsum=0;
            
        }
        return ans;
    }
};