//寻找重复数
#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int fast=0;
        int slow=0;
        while(fast!=slow||slow!=0){
            fast=nums[fast];
            fast=nums[fast];
            slow=nums[slow];
        }
        int cur=0;
        while(cur!=slow){
            cur=nums[cur];
            slow=nums[slow];
        }
        return cur;
    }
};