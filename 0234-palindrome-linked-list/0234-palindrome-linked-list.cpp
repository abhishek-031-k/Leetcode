class Solution {
public:
   
    ListNode* reverse(ListNode* head){
        if(head == NULL || head->next == NULL)return head;
        ListNode* temp = NULL;
        ListNode* curr = head;
        while(curr != NULL){
            ListNode* front = curr->next;
            curr->next = temp;
            temp = curr;
            curr = front;
        }
        return temp;
    }

    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL)return true;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next != NULL && fast->next->next != NULL){
             slow = slow->next;
             fast = fast->next->next;
        }
        ListNode* temp1 = head;
        ListNode* temp2 = reverse(slow->next);
        while(temp2 != NULL){
            if(temp1->val != temp2->val)return false;
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return true;
    }
};