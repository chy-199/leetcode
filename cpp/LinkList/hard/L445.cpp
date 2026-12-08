//两数相加II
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    ListNode *c1=l1;
    ListNode *c2=l2;
    int m1=0;
    int m2=0;
    while(c1!=nullptr||c2!=nullptr){
        if(c1!=nullptr){
            c1=c1->next;
            m1++;
        }
        if(c2!=nullptr){
            c2=c2->next;
            m2++;
        }
    }
    ListNode *dummy=new ListNode(0,nullptr);
    ListNode *lastNine=dummy;
    ListNode* cur=dummy;
    while(m1>0||m2>0){
        int sum=0;
        if(m1>=m2){sum=sum+l1->val;l1=l1->next;m1--;}
        if(m1<m2){sum=sum+l2->val;l2=l2->next;m2--;}
        if(sum>=10){
            sum=sum%10;
            lastNine->val=lastNine->val+1;
            for(ListNode *p=lastNine->next;p!=nullptr;p=p->next){
                p->val=0;
            }
        }
        ListNode* s=new ListNode(sum,nullptr);
        cur->next=s;
        cur=cur->next;
        if(sum!=9)lastNine=s;
    }
    if(dummy->val==1)return dummy;
    else return dummy->next;
}   
};