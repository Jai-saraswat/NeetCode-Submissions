#include <bits/stdc++.h>
class Solution {
public:

    string encode(vector<string>& strs) {
        string str = "";
        for(auto&p : strs){
            str = str+to_string(p.size())+"#" + p;
        }
        return str;
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int i = 0;
        while (i < s.size()) {
            int len = 0;
            while (i < s.size() && isdigit(s[i])) {
                len = len * 10 + (s[i] - '0');
                i++;
            }
            if (i < s.size() && s[i] == '#') i++;
            string word = "";
            for (int j = 0; j < len && i < s.size(); j++, i++) {
                word += s[i];
            }
            strs.push_back(word);
        }
        return strs;
    }
};
