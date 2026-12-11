class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m= t.size();

        vector<int>prefix(n+1, m+1);
        vector<int>suffix(n+1, -1);

        int j = 0;
        prefix[0] = 0;
        for(int i = 0; i < n; i++){
            while(j < m && t[j] != s[i]){
                j++;
            }
            if(j == m){
                break;
            }

            prefix[i+1] = j+1;
            j++;
        }

        j = m-1;
        suffix[n] = m;

        for(int i = n-1; i >= 0; i--){
            while(j >= 0 && t[j] != s[i]){
                j--;
            }
            if(j < 0){
                break;
            }
            suffix[i] = j;
            j--;
        }

        for(int i = 0; i < n; i++){
            if(prefix[i] < suffix[i+1]){
                return true;
            }
        }
        return false;
    }
};