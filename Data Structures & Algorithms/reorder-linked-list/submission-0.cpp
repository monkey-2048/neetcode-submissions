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
        ListNode* fast = head;
        ListNode* slow = head;
        while(fast -> next != nullptr && fast -> next -> next != nullptr){
            fast = fast -> next -> next;
            slow = slow -> next;
        }
        ListNode* second = slow -> next;
        slow -> next = nullptr;
        //reverse second
        ListNode* cur = second;
        ListNode* back = nullptr;
        while(cur != nullptr){
            ListNode* temp = cur -> next;
            cur -> next = back;
            back = cur;
            cur = temp;
        }
        ListNode* front = head;
        while(back != nullptr){
            ListNode* temp1 = front -> next;
            ListNode* temp2 = back -> next;
            front -> next = back;
            back -> next = temp1;
            front = temp1;
            back = temp2;
        }

    }
};
