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
    ListNode* reverseList(ListNode* head) {
        if(head==NULL||head->next==NULL) return head;
        ListNode* temp;
        ListNode* temp2=head;

        ListNode* head2=NULL;

        while(temp2->next!=NULL){
            temp=temp2;
            temp2=temp2->next;
            temp->next=head2;
            head2=temp;
        }

        temp2->next=head2;

        return temp2;
    }
};