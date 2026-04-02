class MinStack {
private:
    std::stack<long> stack;
    std::stack<long> ministack;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        stack.push(val);
        if(ministack.empty() || val <= ministack.top()){
            ministack.push(val);
        }
        else{
            ministack.push(ministack.top());
        }
    }
    
    void pop() {
        stack.pop();
        ministack.pop();
    }
    
    int top() {
        return stack.top();
    }
    
    int getMin() {
        return ministack.top();
    }
};
