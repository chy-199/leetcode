//可被k整除的最小整数
#include<iostream>
using namespace std;
class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k==1)return 1;
        if(k%2==0||k%5==0)return -1;
        int num=1;
        int count=1;
        while(num!=0){
            count++;
            num=(num*10+1)%k;
            if(count>=k)return -1;
        }
        return count;
    }
};