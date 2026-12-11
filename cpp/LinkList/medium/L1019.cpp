//链表中的下一个更大节点
#include<iostream>
#include<vector>
#include<stack>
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
//空间复杂度为n
    vector<int> nextLargerNodes(ListNode* head) {
     stack<int> s;
     vector<int> ans;
     int index=0;
     for(ListNode* p=head;p!=nullptr;p=p->next,index++){
        while(!s.empty()&&p->val>ans[s.top()]){
            ans[s.top()]=p->val;
            s.pop();
        }
        s.push(index);
        ans.push_back(p->val);
     }
        while(!s.empty()){
            ans[s.top()]=0;
            s.pop();
        }
        return ans;
    }
    //空间复杂度为1
     vector<int> nextLargerNodes(ListNode* head) {
     vector<int> ans;
     ListNode *stack=nullptr;
     head=reverseLinkList(head);
     ListNode *cur=head;
    while(cur!=nullptr){
        ListNode *next=cur->next;
        while(stack!=nullptr&&stack->val<=cur->val){
            stack=stack->next;
        }
        ans.push_back(stack != nullptr ? stack->val : 0);
        cur->next=stack;
        stack=cur;
        cur=next;
    }
    return ans;
    }
    //递归方法反转链表
    ListNode* reverseLinkList(ListNode* head){
        if(head==nullptr||head->next==nullptr)return head;
        ListNode *newHead=reverseLinkList(head->next);
        head->next->next=head;
        head->next=nullptr;
        return newHead;
    }
};