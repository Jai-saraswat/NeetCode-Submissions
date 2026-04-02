class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int idx=0;
        for(auto& n : nums){
            idx = abs(n)-1;
            if(nums[idx] > 0){
                nums[idx] *= -1;
            }
            else{
                 return abs(idx + 1);
            }
        }
    }
};
