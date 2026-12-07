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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head->next==NULL && n==1)return nullptr;
        ListNode* slow=head;
        ListNode* fast=head;
        int count=0;
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
            count+=2;
        }
        if(fast!=NULL)count++;
        if(n==count)return head->next;
        count-=n;
        slow=head;
        while(count>1){
            slow=slow->next;
            count--;
        }

        slow->next=slow->next->next;
        return head;
    }
};