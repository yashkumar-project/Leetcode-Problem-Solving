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
    void deleteNode(ListNode* node) {
        ListNode* temp= node;
        ListNode* tempNext = node->next;

        while(temp->next->next!=NULL){
            int tempVal = temp->next->val;
            temp->val= tempVal;
            temp= temp->next;
        }
        temp->val= temp->next->val;
        temp->next= NULL;
    }
};