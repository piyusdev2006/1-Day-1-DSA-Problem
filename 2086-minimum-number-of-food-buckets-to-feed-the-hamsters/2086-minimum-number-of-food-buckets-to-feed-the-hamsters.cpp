class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();   

        int i = 0;
        int count = 0;

        while( i < n){
            if(hamsters[i] == 'H'){
                if(i+1 < n && hamsters[i+1] == '.'){
                    count++;
                    i += 3;
                }
                else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    count++;
                    i++;
                }
                else{
                    return -1;
                }
            }else{
                i++;
            }
        } 
        return count;
    }
};