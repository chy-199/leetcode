//合并K个升序链表
#include<iostream>
#include<vector>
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
//暴力算法
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        int match=0;
        int index=-1;
        ListNode *min=nullptr;
        for(int i=0;i<n;i++){
            if(lists[i]==nullptr)continue;
            if(index==-1||lists[i]->val<min->val){
                min=lists[i];
                index=i;
            }
            match=1;
        }
        if(match==0){
         return nullptr;
        }
        else {
            lists[index]=lists[index]->next;
            min->next=mergeKLists(lists);
        }
        return min;
    }
    //分治算法《迭代》
     ListNode* mergeKLists(vector<ListNode*>& lists) {
       int n=lists.size();
       if(n==0)return nullptr;
       while(n>1){
            int index=0;
            for(int i=0;i<n;i+=2){
                if(i+1<n){
                    lists[index++]=mergeTwoLists(lists[i],lists[i+1]);
                }
                else{
                    lists[index++]=lists[i];
                }
            }
            n=index;
       }
        return lists[0];
        
    }
    //分治算法《递归》
      ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        if(n==0)return 0;
        return mergeTool(lists,0,n-1);
    }
    ListNode* mergeTool(vector<ListNode*>& lists,int left,int right){
        if(left==right)return lists[left];
        int mid=(left+right)/2;
        ListNode* l= mergeTool(lists,left,mid);
        ListNode* r= mergeTool(lists,mid+1,right);
        return mergeTwoLists(l,r);
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==nullptr)return list2;
        if(list2==nullptr)return list1;
        if(list1->val>=list2->val){
            list2->next=mergeTwoLists(list1,list2->next);
            return list2;
        }
        else{
            list1->next=mergeTwoLists(list1->next,list2);
            return list1;
        }
    }
};