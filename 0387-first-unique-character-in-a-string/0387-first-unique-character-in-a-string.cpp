class Solution {
public:
    int firstUniqChar(string s) {
        int freq[256] = {0};

        for(char c : s){
            freq[c - 'a']++;
        }

        for(int i = 0; i < s.length(); i++){
            if(freq[s[i] - 'a'] == 1){
                return i;
            }
        }

        return -1;
    } 
};