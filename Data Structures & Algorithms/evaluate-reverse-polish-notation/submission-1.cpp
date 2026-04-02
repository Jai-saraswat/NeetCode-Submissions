class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> prefix;

        for (string c : tokens) {
            if (c != "+" && c != "-" && c != "*" && c != "/") {
                prefix.push(stoi(c));
            } 
            else {
                int a = prefix.top(); prefix.pop();
                int b = prefix.top(); prefix.pop();

                if (c == "+") prefix.push(b + a);
                else if (c == "-") prefix.push(b - a);
                else if (c == "*") prefix.push(b * a);
                else if (c == "/") prefix.push(b / a);
            }
        }

        return prefix.top();
    }
};
