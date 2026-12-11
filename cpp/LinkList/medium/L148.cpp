//排序链表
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
    //类似合并两个链表，分治
public:
    ListNode* sortList(ListNode* head) {
        int subLength=1;
        int length=0;
        ListNode *cur=head;
        ListNode *pre;
        while(cur!=nullptr){
            cur=cur->next;
            length++;
        }
        cur=head;
        ListNode dummy(0);
        pre=&dummy;
        cur=head;
        while(subLength<length){
            pre=&dummy;
            cur=dummy.next;
            while(cur!=nullptr){
                ListNode* l1=cur;
                ListNode* l2=cutList(cur,subLength);
                ListNode* next=cutList(l2,subLength);
                pre->next=mergeLinkList(l1,l2);
                cur=next;
                while(pre->next!=nullptr){
                    pre=pre->next;
                }
            }
            subLength=subLength*2;
        }
        return dummy.next;
    }
    ListNode* cutList(ListNode* head,int n){
        if(head==nullptr)return nullptr;
        ListNode* cur=head;
        while(cur->next!=nullptr&&n>1){
            cur=cur->next;
            n--;
        }
        ListNode *next=cur->next;
        cur->next=nullptr;
        return next;
    }
    //合并两个链表递归
    ListNode* mergeLinkList(ListNode *l1,ListNode *l2){
        if(l1==nullptr)return l2;
        else if(l2==nullptr)return l1;
        if(l1->val>l2->val){
            l2->next=mergeLinkList(l1,l2->next);
            return l2;
        }
        else{
            l1->next=mergeLinkList(l1->next,l2);
            return l1;
        }
    }
    //合并两个链表迭代
     ListNode* mergeLinkList(ListNode *l1,ListNode *l2){
            ListNode* left=l1;
            ListNode* right=l2;
            ListNode dummy(0);
            ListNode* cur=&dummy;
            while (left!=nullptr&&right!=nullptr)
            {
                if(left->val>right->val){
                    cur->next=right;
                    right=right->next;
                }
                else{
                    cur->next=left;
                    left=left->next;
                }
                cur=cur->next;
            }
            if(left==nullptr)cur->next=right;
            else cur->next=left;
            return dummy.next;
        }
};