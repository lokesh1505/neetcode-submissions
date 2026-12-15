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
    ListNode* reverse(ListNode* head)
    {
        ListNode* curr, *prev, *ahead;

        curr = head;
        prev = NULL;
        while(curr)
        {
            ahead = curr->next;
            curr->next = prev;
            prev = curr;
            curr = ahead;
        }

        return prev;
    }
    void reorderList(ListNode* head) {
        ListNode* slow, *fast;
        slow = fast = head;
        while(fast->next && fast->next->next)
        {
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* l2 = slow->next;
        slow->next = NULL;
        ListNode* list2 = reverse(l2);
        ListNode* list1 = head;
        ListNode *nl1, *nl2;
        while(list1 && list2)
        {
            nl1 = list1->next;
            nl2 = list2->next;
            list1->next = list2;
            list2->next = nl1;
            list1 = nl1;
            list2 = nl2;
        }

        return;

    }
};
