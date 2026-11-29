class Solution {
public:
    int firstUniqChar(string s) {
        int frq[26]={0};
        int n=s.length();
        for(int i=0;i<n;i++){
            frq[s[i]-'a']++;
            
        }
        for(int i=0;i<n;i++){
            if(frq[s[i]-'a']==1){
                return i;
            }
        }
       
        return -1;
    }
};