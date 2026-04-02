class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0)return 0;
        if(nums.size() == 1)return 1;
        unordered_map<int,bool> hash = {};
        for(auto& p : nums){
            hash[p]=true;
        }
        int current = 0;
        int count = 0;
        int max=0;
        for(auto& p : hash){
            current = p.first;
            if(hash.find(current - 1) != hash.end()){
                while(hash.find(current - 1) != hash.end()){
                    count++;
                    current--;
                }
                if(count > max) max=count;
                count=0;
            }
        }
        return max+1;
        
    }
};
