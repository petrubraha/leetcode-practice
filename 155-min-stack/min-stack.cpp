class MinStack {
    stack<long long> s;
    long long minimum;
public:
    void push(long long value) {
        if (s.empty()) {
            s.push(value);
            minimum = value;
        } else if (value < minimum) {
            long long encoded = value + (value - minimum);
            s.push(encoded);
            minimum = value;
        } else {
            s.push(value);
        }
    }
    
    void pop() {
        long long value = s.top(); s.pop();
        if (value < minimum) {
            // the value == encoded.
            // the minimum == old value.
            minimum = 2 * minimum - value;
        }
    }
    
    long long top() {
        long long value = s.top();
        return value < minimum ? minimum : value;
    }
    
    long long getMin() {
        return minimum;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * long long param_3 = obj->top();
 * long long param_4 = obj->getMin();
 */