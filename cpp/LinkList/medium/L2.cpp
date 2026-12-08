//两数相加
#include<stdio.h>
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
        ListNode *sum=l1;
        ListNode *c1=l1;
        ListNode *c2=l2;
        ListNode *pre=sum;
        while(sum!=nullptr){
            pre=sum;
            int a=c1->val;
            int b;
            if(c2==nullptr){
                b=0;
            }
            else b=c2->val;
            int total=a+b;
            sum->val=total%10;
            c1=c1->next;
            if(c2!=nullptr)c2=c2->next;
            if(c1==nullptr){
                c1=c2;
                pre->next=c1;
                c2=nullptr;
            }
            sum=c1;
            if(total>=10&&c1!=nullptr)c1->val=c1->val+1;
            else if (total>=10&&c1==nullptr)
            {
             ListNode *end=new ListNode(1,nullptr);
             pre->next=end;
             return l1;   
            }
        }
        return l1;
    }
};