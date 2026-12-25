class Solution {
public:
    bool isPalindrome(int x) {
        int temp=x;
        long long result=0;
        while(temp>0){
            int a=temp%10;
            result=result*10+a;
            temp=temp/10;
        }
        return result==x;
    }
};