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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* curr1 = list1;
        ListNode* curr2 = list2;
        ListNode* head = NULL;
        ListNode* tail = NULL;
        while(curr1 != NULL && curr2 != NULL){
            if(curr1->val < curr2 ->val){
                ListNode* n = new ListNode(curr1->val);
                if(head == NULL){
                    head = n;
                    tail = n;
                }
                else{
                    tail -> next = n;
                    tail = n;
                }
                curr1 = curr1->next;
            }
            else{
                ListNode* n = new ListNode(curr2->val);
                if(head == NULL){
                    head = n;
                    tail = n;
                }
                else{
                    tail -> next = n;
                    tail = n;
                }
                curr2 = curr2->next;
            }
        }
        while(curr1 != NULL){
            ListNode* n = new ListNode(curr1-> val);
            if(head == NULL){
                head = tail = n;
                curr1 = curr1->next;
                continue;
            }
            tail -> next = n;
            tail = n;
            curr1 = curr1->next;
        }
        while(curr2 != NULL){
            ListNode* n = new ListNode(curr2-> val);
            if(head == NULL){
                head = tail = n;
                curr2= curr2->next;
                continue;
            }
            tail -> next = n;
            tail = n;
            curr2= curr2->next;
        }
        return head;
    }
};