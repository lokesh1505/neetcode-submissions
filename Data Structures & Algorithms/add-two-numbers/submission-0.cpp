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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(-1);
        ListNode* d = dummy;
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int carry = 0;

        while(temp1 || temp2)
        {
            ListNode* temp = new ListNode(); 
            int sum = 0;
            if(temp1) sum += temp1->val;
            if(temp2) sum += temp2->val;
            sum += carry;
            int val = sum%10;
            carry = sum/10;
            //cout<<"val "<<val<<" carry "<<carry<<endl;
            temp->val = val;
            d->next = temp;
            d = d->next;
            if(temp1) temp1 = temp1->next;
            if(temp2) temp2 = temp2->next;
        }

        if(carry)
        {
            ListNode* temp = new ListNode();
            temp->val = carry;
            d->next = temp;
        }

        return dummy->next;

    }
};
