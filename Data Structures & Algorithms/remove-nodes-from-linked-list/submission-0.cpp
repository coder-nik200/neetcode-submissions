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
    ListNode* reverse(ListNode* temp) {
        ListNode* prev = nullptr;
        while (temp != nullptr) {
            ListNode* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }

        return prev;
    }

    ListNode* removeNodes(ListNode* head) {
        if (head == nullptr) return nullptr;

        ListNode* temp = reverse(head);
        int maxi = INT_MIN;

        ListNode* curr = temp;
        ListNode* prev = nullptr;

        while (curr != nullptr) {
            if (curr->val < maxi) {
                prev->next = curr->next;
                curr = prev->next;
            } else {
                maxi = curr->val;
                prev = curr;
                curr = curr->next;
            }
        }

        return reverse(temp);
    }
};
