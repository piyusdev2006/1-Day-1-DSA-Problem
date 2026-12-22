class Solution {
public:

    // bool isAlphaNumeric(char c){
    //     if((c >= '0' && c <= '9') || (tolower(c) >= 'a' && tolower(c) <= 'z')){
    //         return true;
    //     }
    //     return false;
    // }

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