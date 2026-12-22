class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0, end = s.length()-1;
        while(start < end){
            // alnums checks for alphanumeric Character c++ inbuilt function
            if(!isalnum(s[start])){
                start++;
                continue;
            }
            if(!isalnum(s[end])){
                end--;
                continue;
            }

            if(tolower(s[start]) != tolower(s[end])) return false;
            start++; 
            end--;
        }
        
        return true;
    }
};