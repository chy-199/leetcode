//分隔链表
#include<iostream>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode *cur=head;
        ListNode small(-1,nullptr);
        ListNode* s=&small;
        ListNode big(-1,nullptr);
        ListNode* b=&big;
        while(cur!=nullptr){
            if(cur->val>=x){
                b->next=cur;
                b=b->next;
            }
            else{
                s->next=cur;
                s=s->next;
            }
            cur=cur->next;
        }
        s->next=big.next;
        b->next=nullptr;
        head=small.next;
        return head;
    }
};