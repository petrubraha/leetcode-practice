class MinStack {
    stack<long long> values;
    long long minimum;
public:
    void push(int value) {
        if (values.empty()) {
            values.push(value);
            minimum = value;
            return;
        }
        if (value >= minimum) {
            values.push(value);
        } else {
            values.push(2LL*value - minimum);
            minimum = value;
        }
    }
    
    void pop() {
        if (values.top() < minimum) {
            minimum = 2*minimum - values.top();
        }
        values.pop();
    }
    
    int top() {
        if (values.top() < minimum) {
            return minimum;
        }
        return values.top();
    }
    
    int getMin() {
        return minimum;
    }
    // -2 0 -1
    // -3
    // trebuie sa pastrez informatie despre min previous in pushed
    // - asa inseamna ca voi face o formula cu m in pushed
    // - formula trebuie sa fie mai mica decat v
    // v - o = p, v
    // trebuie sa obtin o, iar eu am p, v
    // o = v - p
    // 2v - o = p
    // o = 2v - p
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */