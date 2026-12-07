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
        if(!head || !head->next) return head;
        ListNode* prev=head;
        ListNode* curr=head->next;
        ListNode* temp=new ListNode(0);
        ListNode* re=temp;
        while(prev){
            if(curr && prev->val==curr->val){
                while(curr && prev->val==curr->val){
                    curr=curr->next;
                }
                prev=curr;
                if(curr) curr=curr->next;
            }
            else{
                temp->next=prev;
                temp=temp->next;
                prev=prev->next;
                if(curr) curr=curr->next;
            }
        }

        temp->next=NULL;
        return re->next;
    }
};