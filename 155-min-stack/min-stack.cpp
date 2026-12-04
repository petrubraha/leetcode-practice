class Node {
public:
    int value, minimum;
    Node *next;
    Node(int value, int minimum, Node *next) : value(value), minimum(minimum), next(next) {}
};

class MinStack {
    Node *node;
public:
    void push(int value) {
        int minimum = value;
        if (node) {
            minimum = min(node->minimum, value);
        }
        node = new Node(value, minimum, node);
    }
    
    void pop() {
        Node *iter = node;
        node = node->next;
        delete iter;
    }
    
    int top() {
        return node->value;
    }
    
    int getMin() {
        return node->minimum;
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