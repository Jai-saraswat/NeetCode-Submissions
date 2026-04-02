class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        vector<int> prefixarr(size, 1);
        vector<int> suffixarr(size, 1);
        vector<int> result(size, 1);
        for (int i = 1; i < size; i++) {
            prefixarr[i] = prefixarr[i - 1] * nums[i - 1];
        }
        for (int i = size - 2; i >= 0; i--) {
            suffixarr[i] = suffixarr[i + 1] * nums[i + 1];
        }
        for (int i = 0; i < size; i++) {
            result[i] = prefixarr[i] * suffixarr[i];
        }

        return result;
    }
};
