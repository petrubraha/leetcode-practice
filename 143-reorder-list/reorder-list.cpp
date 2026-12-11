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
        vector<ListNode*> arr;
        arr.reserve(5 * 10000);
        ListNode* iter = head;
        while (iter) {
            arr.push_back(iter);
            iter = iter->next;
        }
        int n = arr.size();
        for (int i = 0; i < n / 2; ++i) {
            iter = arr[i]->next;
            arr[i]->next = arr[n - 1 - i];
            arr[n - 1 - i]->next = iter;
        }
        if (iter) iter->next = nullptr;
    }
};