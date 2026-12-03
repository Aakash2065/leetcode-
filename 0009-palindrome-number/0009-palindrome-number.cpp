class Solution {
public:
    bool isPalindrome(int x) {
        int i,original=x; 
       long long rev=0;
        while(x>0){
            i=x%10;
            rev=rev*10+i;
            x=x/10;
        }
        return original==rev;

        
    }
};