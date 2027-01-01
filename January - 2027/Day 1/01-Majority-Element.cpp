// Problem: Majority Element
// Algorithm: Boyer-Moore Voting Algorithm
// Time Complexity: O(N)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int count=0,candidate=0;
        for(int i=0;i<n;i++){
            if(count==0) {
                candidate=nums[i];
                count=1;
            }
            else if(nums[i]==candidate) count++;
            else count--;
            
        }
        return candidate;
    }
};