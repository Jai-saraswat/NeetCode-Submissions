#include <bits/stdc++.h>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if(nums.size() == 0) return {};
        if(nums.size() == 1) return {nums[0]};
        map<int,int> hash;
        for(auto& i : nums){
            hash[i]++;
        }
        int max=0;
        vector<int> strs;
        int size = hash.size();
        int best_freq = 0;
        int best_key = 0;
        int t =0;
        while(t<k){
            for(auto& p : hash){
                if(p.second > best_freq){
                    best_freq = p.second;
                    best_key = p.first;
                }
            }
            t++;
            strs.push_back(best_key);
            hash.erase(best_key);
            best_freq=0;
            best_key=0;
        }
        return strs;
    }
};
