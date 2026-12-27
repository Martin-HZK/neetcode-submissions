// class MinStack {
// private:
//         vector<int> minVals;
//         stack<int> stk;
// public:
//     MinStack() {
//     }
    
//     void push(int val) {
//         stk.push(val);
//         if (minVals.empty())   minVals.push_back(val);
//         else minVals.push_back(min(minVals[cnt - 1], val));
//         cnt++;
//     }
    
//     void pop() {
//         stk.pop();
//         minVals.pop_back();
//     }
    
//     int top() {
//         return stk.top();
//     }
    
//     int getMin() {
//         return minVals[minVals.size() - 1];
//     }
// };



class MinStack {
private:
        long min;
        stack<long> stk;
public:
    MinStack() {
    }
    
    void push(int val) {
        if (stk.empty()) {
            stk.push(0);
            min = val;
        } else {
            stk.push(val - min);   
            if (val < min)  min = val;
        }
        
    }
    
    void pop() {
        long tp = stk.top();
        if (tp < 0) min = min - tp;
        stk.pop();
    }
    
    int top() {
        long tp = stk.top();
        if (tp < 0) return min;
        else {
            return min + tp;
        }
    }
    
    int getMin() {
        return min;
    }
};
