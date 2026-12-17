/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return NULL;

        Node* curr = head;

        while(curr)
        {
            Node* temp = new Node(curr->val);
            temp->next = curr->next;
            curr->next = temp;
            curr = temp->next;
        }

        curr = head;
        while(curr)
        {
            if(curr->random) curr->next->random = curr->random->next;
            curr = curr->next->next;
        }

        Node* ans = head->next;
        Node* ahead = ans;
        curr = head;
        while(curr)
        {
            curr->next = ahead->next;
            if(curr->next)ahead->next = curr->next->next;
            curr = curr->next;
            ahead = ahead->next;
        }

        return ans;
    }
};
