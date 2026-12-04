#include<iostream>
#include<vector>
//环形数组是否存在循环
using namespace std;
class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int index;
        int step;
        int match;
        int pre;
        int count=0;
        int flag;
        int n=nums.size();
        for(int i=0;i<n;i++){
            index=i;
            if(nums[index]==0)continue;
            pre=index;
            match=1;
            flag=index;
            count=0;
            int dir=nums[flag];
            while (count<n)
            {
                step=nums[index];
                pre=index;
                index=(((index+step)%n)+n)%n;
                if(dir*nums[index]<=0)match=0;
                if(match==0||index==pre){
                    break;
                }
                count++;
                if(count==n)return true;
            }
            while (dir*nums[flag]>0){
                int step=nums[flag];
                nums[flag]=0;
                flag=(((flag+step)%n)+n)%n;
            }   
        }
        return false;
    }
};