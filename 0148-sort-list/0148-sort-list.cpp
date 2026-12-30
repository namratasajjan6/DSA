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
    ListNode* merge(ListNode* a,ListNode* b) {
        ListNode dummy;
        ListNode* tail=&dummy;

        while(a!=nullptr && b!=nullptr){
            if(a->val < b->val){
                tail->next=a;
                a=a->next;
            }
            else{
                tail->next=b;
                b=b->next;
            }
            tail=tail->next;
        }
        if(a!=nullptr) tail->next=a;
        if(b!=nullptr) tail->next=b;
        return dummy.next;
        
    }

    ListNode* mergeSort(ListNode* head) {
        if(head == nullptr || head->next==nullptr)return head;

        ListNode* slow=head;
        ListNode* fast =head;
        ListNode* prev =nullptr;
        while(fast != nullptr && fast->next != nullptr){
            prev = slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        prev->next=nullptr;

        ListNode* left=mergeSort(head);
        ListNode* right=mergeSort(slow);

        return merge(left,right);

    }
    ListNode* sortList(ListNode* head) {
        return mergeSort(head);
    }
};