class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> freq;
        int l=0,r=0,count=0;
        while(r<s.size()){
            if(freq.find(s[r]) != freq.end()){
                while(freq.find(s[r]) != freq.end()){
                    freq.erase(s[l]);
                    l++;
                }
            }
            else{
                freq[s[r]] = r; //saving letter with index
                r++; 
            }
            count = max(count, r-l);
        }
        return count;
    }
};
