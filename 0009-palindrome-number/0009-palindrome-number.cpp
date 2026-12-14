class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;

        int rev = 0; // now safe
        int temp = x;

        while (temp > 0) {
            if (rev > INT_MAX / 10) return false;
            
            rev = rev * 10 + temp % 10;
            temp /= 10;
        }

        return rev == x;
    }
};
