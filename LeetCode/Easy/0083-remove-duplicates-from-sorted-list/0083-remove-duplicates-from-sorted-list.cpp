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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL || head-> next == NULL)
            return head;
        ListNode* curr  = head;
        ListNode* nextc = head->next;
        while(nextc != NULL){
            if(curr-> val == nextc-> val){
                ListNode* temp = nextc;
                nextc = nextc->next;
                curr ->next = nextc;
                delete temp;
            }
            else{
                curr  = nextc;
                nextc = nextc->next;
            }
        }
        return head;
    }
};