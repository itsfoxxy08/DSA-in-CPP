class Solution {
public:
    bool isPalindrome(int x) {
        int og = x;
        int rev = 0;
        int digit = 0;
        while(x!=0){
            digit = x%10;
            if(rev> INT_MAX/10 || rev < INT_MIN/10) return 0;
            rev = rev*10+digit;
            
            x = x/10;
        }
    if(og<0) return false;
    else if(rev==og && rev>=0){
        return true;
    }
    else return false;
    }
};