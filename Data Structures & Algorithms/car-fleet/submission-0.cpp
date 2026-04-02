class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack <double> stack = {};
        unordered_map<int,int> hash = {};
        double last_top = 0;
        for(int i = 0; i<position.size(); i++){
            hash[position[i]] = speed[i];
        }
        sort(position.begin(), position.end());
        for(int i = position.size()-1; i>=0; i--){
            if (!stack.empty()) last_top = stack.top();
            stack.push((double)(target-position[i])/hash[position[i]]);
            if(stack.size() >= 2 && stack.top() <= last_top){
                stack.pop();
            }
        }
        return stack.size();
    }
};
