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
    bool hasCycle(ListNode* head) {
        ListNode* r = head;
        ListNode* l = head;

        while(r != nullptr && r -> next != nullptr){
            r = r -> next -> next;
            l = l -> next;
            if(r == l)
                return true;
        }
        return false;
    }
};
