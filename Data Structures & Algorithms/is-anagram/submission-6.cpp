#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        unordered_map<char, int> hashmap1;

        for (char c : s) {
            if (hashmap1.find(c) != hashmap1.end()) {
                hashmap1[c]++;
            } 
            else {
                hashmap1.insert({c, 1});
            }
        }
        for (char c : t) {
            if (hashmap1.find(c) != hashmap1.end()) {
                hashmap1[c]--;
            } 
            else {
                return false;
            }
        }
        for (auto& i : hashmap1) {
            if (i.second != 0) {
                return false;
            }
        }

        return true;
    }
};