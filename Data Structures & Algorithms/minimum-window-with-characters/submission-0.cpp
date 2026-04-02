class Solution {
public:
    string minWindow(string s, string t) {
        int left = 0, right = 0;
        int mincount = INT_MAX;
        string minstring = "";
        
        unordered_map<char,int> freq;
        unordered_map<char,int> window;
        
        for (auto &p : t) freq[p]++;

        bool made = false;

        while (right < s.size()) {
            // include current char into window
            if (freq.find(s[right]) != freq.end()) {
                window[s[right]]++;
            }
            right++;

            // check if window satisfies all requirements
            made = true;
            for (auto &p : freq) {
                if (window[p.first] < p.second) {
                    made = false;
                    break;
                }
            }

            // if window valid, try shrinking from left
            while (made && left < right) {
                // update smallest window
                if (right - left < mincount) {
                    mincount = right - left;
                    minstring = s.substr(left, right - left);
                }

                // remove left char
                if (freq.find(s[left]) != freq.end()) {
                    window[s[left]]--;
                    // after removing, window might become invalid
                    if (window[s[left]] < freq[s[left]]) {
                        made = false;
                    }
                }
                left++;
            }
        }

        return minstring;
    }
};
