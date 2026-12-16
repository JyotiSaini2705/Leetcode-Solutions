
class Solution {
public:
    bool isPalindrome(int n) {
        long long rev = 0;
        int original = n;

        while(n > 0) {
            int digit = n % 10;
            rev = rev * 10 + digit;  
            n = n / 10;
        }

        return original == rev;
    }
};
