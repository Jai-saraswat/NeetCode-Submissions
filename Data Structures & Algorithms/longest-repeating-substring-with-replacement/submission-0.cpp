class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int r = 0;
        int result = 0;
        int max_freq=0;
        unordered_map<char,int> freq;
        //staring a while loop till string's end
        while(r<s.size()){
            freq[s[r]]++;
            max_freq = max(max_freq, freq[s[r]]);
            if(((r-l+1) - max_freq) > k){
                freq[s[l]]--;
                l++;
            }
            result = max(result, r-l+1);
            r++;
        }
        return result;
    }
};
