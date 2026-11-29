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
    ListNode* merge(ListNode* List1, ListNode* List2) {
        if (List1 == nullptr) {
            return List2;
        }
        if (List2 == nullptr) {
            return List1;
        }
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;
        while (List1 != nullptr && List2 != nullptr) {
            if (List1->val <= List2->val) {
                temp->next = List1;
                temp = temp->next;
                List1 = List1->next;
            } else {
                temp->next = List2;
                temp = temp->next;
                List2 = List2->next;
            }
        }
        if (List1 != nullptr) {
            temp->next = List1;
        } else {
            temp->next = List2;
        }
        return dummy->next;
    }
    ListNode* sortList(ListNode* head) {
        if(head==nullptr || head->next==nullptr){
            return head;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* pre = nullptr;
        while (fast != nullptr && fast->next != nullptr) {
            pre = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        
        pre->next=nullptr;

        ListNode* left = sortList(head);
        ListNode* right = sortList(slow);

        return merge(left, right);
    }
};