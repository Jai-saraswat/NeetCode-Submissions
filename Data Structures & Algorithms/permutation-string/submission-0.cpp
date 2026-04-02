class Solution {
public:
    bool checkInclusion(string s1, string s2) {
    unordered_map<char, int> freq;
    for (auto &ch : s1)
        freq[ch]++;

    bool res = false;
    int k = s1.size();

    for (int l = 0; l + k <= s2.size(); l++) {
        unordered_map<char, int> freq1;

        for (int i = l; i < l + k; i++)
            freq1[s2[i]]++;

        bool equal = true;
        if (freq.size() != freq1.size())
            equal = false;
        else {
            for (auto &p : freq) {
                if (freq1.find(p.first) == freq1.end() || freq1[p.first] != p.second) {
                    equal = false;
                    break;
                }
            }
        }

        if (equal) {
            res = true;
            break; // optional: stop if you only need to know existence
        }
    }

    return res;
    }
};
