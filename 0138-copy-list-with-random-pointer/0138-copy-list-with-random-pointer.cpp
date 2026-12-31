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
        if(head == nullptr) return nullptr;

        Node* curr = head;
        while(curr != nullptr){
            Node* copy=new Node(curr->val);

            copy->next=curr->next;
            curr->next=copy;

            curr=copy->next;
        }

        curr=head;
        while(curr != nullptr){

            curr->next->random=curr->random ? curr->random->next:nullptr;

            curr=curr->next->next;
        }

        curr=head;
        Node* cloneHead=curr->next;

        while(curr!= nullptr){

            Node* copy=curr->next;

            curr->next=copy->next;

            if(copy->next!= nullptr) copy->next=copy->next->next;

            curr=curr->next;
        }
        return cloneHead;

    }
};