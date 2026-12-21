#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];
        if(nums.size() == 2) return max(nums[0], nums[1]);
        vector<int> bestSum(nums.size()-1);

        bestSum[0] = nums[0];
        bestSum[1] = max(nums[1], nums[0]);
        for(int i=2; i<nums.size()-1; i++){
            bestSum[i] = max(bestSum[i-1], nums[i]+ bestSum[i-2]);
        }
        int max1 = bestSum[bestSum.size()-1];

        bestSum[0] = nums[1];
        bestSum[1] = max(nums[1], nums[2]);
        for(int i=2; i<nums.size()-1; i++){
            bestSum[i] = max(bestSum[i-1], nums[i+1]+ bestSum[i-2]); 
        }
        int max2 = bestSum[bestSum.size()-1];

        return max(max1,max2);
   }
};