class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> operands;
        for (int i = 0; i < n; ++i) {
            if (tokens[i] == "+") {
                int num1 = operands.top(); operands.pop();
                int num0 = operands.top(); operands.pop();
                operands.push(num0 + num1);
            } else if (tokens[i] == "-") {
                int num1 = operands.top(); operands.pop();
                int num0 = operands.top(); operands.pop();
                operands.push(num0 - num1);
            } else if (tokens[i] == "*") {
                int num1 = operands.top(); operands.pop();
                int num0 = operands.top(); operands.pop();
                operands.push(num0 * num1);
            } else if (tokens[i] == "/") {
                int num1 = operands.top(); operands.pop();
                int num0 = operands.top(); operands.pop();
                operands.push(num0 / num1);
            } else {
                operands.push(stoi(tokens[i]));
            }
        }
        return operands.top();
    }
};