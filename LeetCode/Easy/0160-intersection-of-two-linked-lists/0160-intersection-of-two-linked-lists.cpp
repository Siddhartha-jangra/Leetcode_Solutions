/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* tailA = headA;
        ListNode* tailB = headB;
        int countA = 0, countB = 0;
        while(tailA != NULL){
            countA++;
            tailA = tailA-> next;
        }
        while(tailB != NULL){
            countB++;
            tailB = tailB -> next;
        }
        if(tailA != tailB)  return NULL;
        ListNode* currA = headA;
        ListNode* currB = headB;
        if(countA > countB){
            int diff = countA-countB;
            while(diff--){
                currA = currA -> next;
            }
        }else{
            int diff = countB-countA;
            while(diff--){
                currB = currB -> next;
            }
        }
        while(currA != currB){
            currA = currA->next;
            currB = currB-> next;
        }
        return currA;
    }
};