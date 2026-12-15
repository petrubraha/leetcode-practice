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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *iter = new ListNode(), *result = iter;
        int c = 0;
        while (l1 || l2 || c) {
            ListNode* curr = nullptr;
            if (l1) {
                c += l1->val;
                curr = l1;
                l1 = l1->next;
            }
            if (l2) {
                c += l2->val;
                curr = curr ? curr : l2;
                l2 = l2->next;
            }
            curr = curr ? curr : new ListNode();
            curr->val = c % 10;
            c /= 10;
            iter = iter->next = curr;
        }
        iter = result;
        result = result->next;
        delete iter;
        return result;        
    }
};