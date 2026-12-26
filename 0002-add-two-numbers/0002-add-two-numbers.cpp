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
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int carry =0;

        ListNode* dummy = new ListNode(0);
        ListNode* curr=dummy;

        while(temp1 != nullptr || temp2 != nullptr || carry != 0)
        {
            int result = carry;
            if(temp1 != nullptr) result += temp1->val;
            if(temp2 != nullptr) result += temp2->val;

            int digit= result % 10;
            carry= result/10;

            ListNode* newNode= new ListNode(digit);
            curr->next=newNode;
            curr=curr->next;

            if(temp1 != nullptr) temp1=temp1->next;
            if(temp2 != nullptr) temp2=temp2->next;


        }
        return dummy->next;
    }
};