// Problem: Majority Element II
// Algorithm: Extended Boyer-Moore Voting Algorithm
// Time Complexity: O(N)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int n = nums.size();

        int cnt1 = 0, cnt2 = 0;
        int cand1 = 0, cand2 = 0;

        // First pass: Find potential candidates
        for (int i = 0; i < n; i++) {

            if (nums[i] == cand1 && cnt1 > 0) {
                cnt1++;
            }
            else if (nums[i] == cand2 && cnt2 > 0) {
                cnt2++;
            }
            else if (cnt1 == 0) {
                cand1 = nums[i];
                cnt1 = 1;
            }
            else if (cnt2 == 0) {
                cand2 = nums[i];
                cnt2 = 1;
            }
            else {
                cnt1--;
                cnt2--;
            }
        }

        // Second pass: Verify candidates
        cnt1 = 0;
        cnt2 = 0;

        for (int ele : nums) {
            if (ele == cand1) cnt1++;
            else if (ele == cand2) cnt2++;
        }

        vector<int> res;

        if (cnt1 > n / 3)
            res.push_back(cand1);

        if (cnt2 > n / 3)
            res.push_back(cand2);

        return res;
    }
};