class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() < 0)return false;
        if(s.length() != t.length()) return false;

        int freq[26] = {0};

        for(int i = 0; i < s.length(); i++){
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(int x : freq){
            if(x != 0){
                return false;
            }
        }
        return true;
    }
};