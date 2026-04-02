class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;
        if(stack.size() % 2 != 0) return false;
        unordered_map<char,char> hash = {
            {')', '('},
            {'}', '{'},
            {']', '['}
        };
        for(char c: s){
            if(hash.count(c)){
                if(!stack.empty() && stack.top() == hash[c]){
                    stack.pop();
                }
                else{
                    return false;
                }
            }
            else{
                stack.push(c);
            }
        }
        return stack.empty();
    }
};
