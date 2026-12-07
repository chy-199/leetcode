#include<iostream>
//奇偶链表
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
    ListNode* oddEvenList(ListNode* head) {
        ListNode odd(-1,nullptr);
        ListNode *od=&odd;
        ListNode even(-1,nullptr);
        ListNode *cur=head;
        ListNode *ev=&even;
        int count=1;
        while(cur!=nullptr){
            if(count%2==1){
                od->next=cur;
                od=od->next;
            }
            else{
                ev->next=cur;
                ev=ev->next;
            }
            cur=cur->next;
            count++;
        }
        ev->next=nullptr;
        od->next=even.next;
        head=odd.next;
        return head;
    }
};