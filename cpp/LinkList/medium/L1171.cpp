#include<iostream>
#include<unordered_map>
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
    ListNode* removeZeroSumSublists(ListNode* head) {

        unordered_map<int, ListNode*> flag;

        ListNode d(0, head);

        int pre = 0;
        ListNode* cur = head;

        // 第一次遍历：记录每个前缀和最后出现的节点
        flag[0] = &d;

        while (cur != nullptr) {
            pre += cur->val;
            flag[pre] = cur;
            cur = cur->next;
        }

        // 第二次遍历：删除零和区间
        cur = &d;
        pre = 0;

        while (cur != nullptr) {
            pre += cur->val;
            cur->next = flag[pre]->next;
            cur = cur->next;
        }

        return d.next;
    }
};