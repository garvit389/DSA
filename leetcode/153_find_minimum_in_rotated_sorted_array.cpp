#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    //split down the middle and compare the element at the split(for each half) to the element at the edge(of that half). if it checks out as ordered then leave that hald and focus on the unordered half ie where the split element and the edge element do not correspond to a sorted array.

    void split(vector<int>& nums, int i, int j, int &ans){
        int size = j-i+1;

        if(size == 1){
            ans = nums[i];
            return;
        }

        int mid = size/2+i;

        int ls = nums[mid-1];
        int le = nums[i];
        int rs = nums[mid];
        int re = nums[j];

        if(ls>=le && rs<=re){
            if(ls<rs) ans = le;
            else ans = rs;

            return;
        }

        if(ls<le) split(nums, i, mid-1, ans);
        else if(rs>re) split(nums, mid, j, ans);


        
    }

    int findMin(vector<int>& nums) {
        int ans = 0;
        
        split(nums, 0, nums.size()-1, ans);

        return ans;
    }
};