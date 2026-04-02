#include <bits/stdc++.h>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> hashmap;

        for(int n : nums){
            hashmap[n]++;
            if(hashmap[n] > 1){
                return true;
            }
        }
        return false;
    }
};