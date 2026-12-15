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
        ListNode* iter = head;
        deque<ListNode*> q;
        while (iter) {
            q.push_back(iter);
            iter = iter->next;
        }
        while (!q.empty()) {
            ListNode* f = q.front();
            q.pop_front();
            if (q.empty()) {
                iter = f;
                break;
            }
            ListNode* b = q.back();
            q.pop_back();
            iter = f->next;
            f->next = b;
            b->next = iter;
        }
        iter->next = nullptr;
    }
};