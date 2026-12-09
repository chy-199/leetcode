//翻倍以链表形式表示的数字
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
    ListNode* doubleIt(ListNode* head) {
        ListNode *dummy=new ListNode(0,nullptr);
        ListNode *lastNine=dummy;
        ListNode *d=dummy;
        ListNode *cur=head;
        while(cur!=nullptr){
            int sum=cur->val*2;
            if(sum>=10){
                sum=sum%10;
                lastNine->val=lastNine->val+1;
                lastNine=lastNine->next;
                while(lastNine!=nullptr){
                    lastNine->val=0;
                    lastNine=lastNine->next;
                }
            }
            ListNode *temp=new ListNode(sum,nullptr);
            d->next=temp;
            d=temp;
            if(sum!=9)lastNine=temp;
            cur=cur->next;
        }
        if(dummy->val==1)return dummy;
        else return dummy->next;
    }
};