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
int length(ListNode* head){
    int count=0;
    ListNode* curr=head;
    while(curr!=NULL){
        count++;
        curr=curr->next;
    }
    return count;
}
    ListNode* reverseKGroup(ListNode* head, int k) {
         if(head==NULL || head->next==NULL) return head;
        int len=length(head);
        if(k>len) return head;
         ListNode* prev=NULL;
         ListNode* forw=NULL;
         ListNode* curr=head;
         int c=0;
       while(c<k && curr!=NULL){
        forw=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forw;
        c++;
       }
       
       if(forw!=NULL){
        head->next=reverseKGroup(forw,k);
       }
      return prev;
    }
};
