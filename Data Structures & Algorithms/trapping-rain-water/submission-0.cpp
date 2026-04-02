class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
    vector<int> prefixmax(n);
    vector<int> suffixmax(n);

    int prefix = height[0];
    prefixmax[0] = prefix;

    for(int i = 1; i < n; i++){
        prefix = max(prefix, height[i]);
        prefixmax[i] = prefix;
    }
    int suffix = height[n-1];
    suffixmax[n-1] = suffix;

    for(int i = n-2; i >= 0; i--){
        suffix = max(suffix, height[i]);
        suffixmax[i] = suffix;
    }
    int water=0;
    for(int i = 0;i<n;i++){
        water += min(prefixmax[i], suffixmax[i]) - height[i];
    }
    return water;
    }
};
