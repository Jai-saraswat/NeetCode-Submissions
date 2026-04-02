class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int l = 0,r=k-1;
        int max=0;
        vector<int> maxvector = {};
        while(r<nums.size()){
            max = *max_element(nums.begin() + l, nums.begin() + r +1);
            maxvector.push_back(max);
            l++;
            r++;
        }
        return maxvector;
    }
};
