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
    ListNode* insertionSortList(ListNode* head) {
        ListNode* h = head;
        head = head->next;
        h->next = NULL;
        while(head!=NULL){
            ListNode* t=h;
            ListNode* prev=NULL;
            while(t && head->val>t->val){
                prev=t;
                t=t->next;
            }
            ListNode* nxt=head->next;
            head->next=t;
            if(prev==NULL) h=head;
            else prev->next=head;
            head=nxt;
        }
        return h;
    }
};