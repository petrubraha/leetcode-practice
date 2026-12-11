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
    int getListSize(ListNode* head) {
        int n = 0;
        while (head) {
            n++;
            head = head->next;
        }
        return n;
    }

    ListNode* reverseList(ListNode* head) {
        ListNode* iter = nullptr;
        while (head) {
            ListNode *next = head->next;
            head->next = iter;
            iter = head;
            head = next;
        }
        return iter;
    }

    void mergeLists(ListNode* head, ListNode* tail) {
        while (head && tail) {
            ListNode* h = head->next, * t = tail->next;
            head->next = tail;
            tail->next = h ? h : t;
            head = h;
            tail = t;
        }
    }

public:
    void reorderList(ListNode* head) {
        int n = getListSize(head);
        ListNode *prev = head;
        for (int i = 0; i < n / 2 - 1; ++i) {
            prev = prev->next;
        }
        ListNode *tail = prev->next;
        prev->next = nullptr;
        tail = reverseList(tail);
        mergeLists(head, tail);
    }
};