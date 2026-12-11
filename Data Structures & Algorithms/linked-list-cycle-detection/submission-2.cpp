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
        if(head==nullptr || head->next==nullptr ) return false;
        ListNode* tp1=head;
        ListNode* tp2=head->next;

        while(head->next!=nullptr){
            if(tp1==tp2) return true;
            if(!(tp2->next!=nullptr && tp2->next->next!=nullptr)) return false;
                tp1=tp1->next;
            tp2=tp2->next->next;
            
            head=head->next;
        }
        return false;
    }
};
