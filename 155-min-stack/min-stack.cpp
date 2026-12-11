class MinStack {
    stack<long long> s;
    long long m;
public:
    void push(long long value) {
        if (s.empty()) {
            s.push(value);
            m = value;
        } else if (value >= m) {
            s.push(value);
        } else {
            s.push(2 * value - m);
            m = value;
        }
    }
    
    void pop() {
        long long t = s.top();
        if (m > t) {
            m = 2 * m - t;
        }
        s.pop();
    }
    
    int top() {
        long long t = s.top();
        return m > t ? m : t;
    }
    
    int getMin() {
        return m;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */