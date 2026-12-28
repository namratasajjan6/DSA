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
private:
    ListNode* getKthNode(ListNode* current, int k) {
        while(current != nullptr && k >1){
            current=current->next;
            k--;
        }
        return current;
    }
    ListNode* reverseLL(ListNode* head) {
        ListNode* temp=head;
        ListNode* prev=nullptr;

        while(temp!=nullptr){
            ListNode* front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head== nullptr || k<= 1) return head;

        ListNode* temp=head;
        ListNode* previousLast=nullptr;

        while(temp != nullptr){

            ListNode*  kthNode= getKthNode(temp,k);

            if(kthNode == nullptr){
                if(previousLast != nullptr) previousLast->next=temp;
                break;
            }

            ListNode* nextNode= kthNode->next;
            kthNode->next= nullptr;
            reverseLL(temp);

            if(previousLast == nullptr) head=kthNode;
            else previousLast->next=kthNode;

            previousLast=temp;
            temp=nextNode;
        }
        return head;

    }
};