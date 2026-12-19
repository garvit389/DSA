#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 

class Solution {
    //reverse list algo algo from n/2 to n
public:

    ListNode *findMiddle(ListNode* head){
        ListNode *p1 = head;
        ListNode *p2 = head;

        while(p2 && p2->next){
            p1=p1->next;
            p2=p2->next->next;
        }
        if(p2) p1 = p1->next;
        return p1;
    }
    void reorderList(ListNode* head) { 

        ListNode *ptr0 = NULL;
        ListNode *ptr1 = findMiddle(head);;
        ListNode *ptr2 = NULL;

        //making sure its two different lists
        ListNode *temp = head;
        while(temp->next!=ptr1){
            temp = temp->next;
        }
        temp->next = NULL;

        //reversal process
        while(ptr1){
            ptr2 = ptr1->next;
            ptr1->next = ptr0;
            ptr0 = ptr1;
            ptr1 = ptr2; 
        }

        //ptr0 is now the head of the reversed half list.

        ListNode *L0 = head;
        ListNode *L1 = ptr0;
        ListNode *temp0 = NULL;
        ListNode *temp1 = NULL;

        while(L0 && L1){
            temp0 = L0->next;
            temp1 = L1->next;

            L0->next = L1;
            L0 = temp0;
            L1->next = L0;
            L1 = temp1;
        }
    }
};