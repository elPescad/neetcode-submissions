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
    ListNode* reverseList(ListNode* head) {
        unique_ptr<ListNode> curr(head);
        unique_ptr<ListNode> prev = nullptr;
        while(curr) {
            unique_ptr<ListNode> next(curr->next);
            curr->next = prev.release();
            prev = move(curr);
            curr = move(next);
        }

        return prev.release();
    }
};
