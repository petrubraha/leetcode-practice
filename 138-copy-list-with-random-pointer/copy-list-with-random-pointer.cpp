/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) {
            return nullptr;
        }
        unordered_map<Node*, Node*> m;
        Node *iter = new Node(head->val), *copy = iter;
        m[nullptr] = nullptr;
        m[head] = iter;
        while (head) {
            iter = m[head];
            auto qN = m.try_emplace(head->next, nullptr);
            if (qN.second) {
                qN.first->second = new Node(head->next->val);
            }
            auto qR = m.try_emplace(head->random, nullptr);
            if (qR.second) {
                qR.first->second = new Node(head->random->val);
            }
            iter->next = qN.first->second;
            iter->random = qR.first->second;
            head = head->next;
        }
        return copy;
    }
};