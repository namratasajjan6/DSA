/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* a = headA;
        ListNode* b = headB;

        int len1=0,len2=0;
        while(a != nullptr){
            len1++;
            a=a->next;
        }
        while(b != nullptr){
            len2++;
            b=b->next;
        }
        a=headA;
        b=headB;

        if(len1 >len2){
            int diff=len1-len2;
            for(int i=0;i<diff;i++) a=a->next;
        }
        else if(len2>len1){
            int diff=len2-len1;
            for(int i=0;i<diff;i++) b=b->next;
        }

        while(a != nullptr && b!=nullptr){
            if(a == b) return a;
            a=a->next;
            b=b->next;

        }
        return nullptr;

    }
};