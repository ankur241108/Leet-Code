class Solution {
public:
    bool isPalindrome(int x) {
       if(x<0){
        return false;
       }

        int num=x;
        long sum=0;
        int  n=0;
        while(num>0){

            n=num%10;
            sum=sum*10+n;
            num=num/10;
           
        }

        if(sum==x){
            return true;
        }

        return false;


    }
};