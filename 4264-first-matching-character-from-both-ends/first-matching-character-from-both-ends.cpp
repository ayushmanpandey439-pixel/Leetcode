class Solution {
public:
    int firstMatchingIndex(string s) {
        int a = 0;
        int b = s.size() - 1;
        while(a<=b){
            if(s[a] == s[b]){
                return a;
            }
            else if(s[a] != s[b]){
                a++;
                b--;
            }
        }
        return -1;
    }
};