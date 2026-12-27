class MinStack {
private:
        vector<int> minVals;
        int cnt;
        stack<int> stk;
public:
    MinStack() {
        cnt = 0;
    }
    
    void push(int val) {
        stk.push(val);
        if (cnt == 0)   minVals.push_back(val);
        else minVals.push_back(min(minVals[cnt - 1], val));
        cnt++;
    }
    
    void pop() {
        stk.pop();
        minVals.pop_back();
        cnt--;
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return minVals[cnt - 1];
    }
};
