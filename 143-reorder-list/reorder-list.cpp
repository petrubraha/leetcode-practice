/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    void reorderList(ListNode* head) {
        deque<ListNode*> q;
        ListNode* iter = head;
        while (iter) {
            q.push_back(iter);
            iter = iter->next;
        }
        while (!q.empty()) {
            ListNode* front = q.front();
            q.pop_front();
            if (q.empty()) {
                iter = front;
                break;
            }
            ListNode* back = q.back();
            q.pop_back();
            iter = front->next;
            front->next = back;
            back->next = iter;
        }
        iter->next = nullptr;
    }
};