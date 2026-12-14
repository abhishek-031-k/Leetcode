class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(head == NULL || head->next == NULL)return head;
        ListNode* oddhead = head;
        ListNode* evenhead = head->next;
        ListNode* oddtemp = head;
        ListNode* eventemp = evenhead;
        while(eventemp != NULL && eventemp->next != NULL){
            oddtemp->next = eventemp->next;
            oddtemp = oddtemp->next;
            eventemp->next = oddtemp->next;
            eventemp = eventemp->next;
        }
        oddtemp->next = evenhead;
        return oddhead;
    }
};