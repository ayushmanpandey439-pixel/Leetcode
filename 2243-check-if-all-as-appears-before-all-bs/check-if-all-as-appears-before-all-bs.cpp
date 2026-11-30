class Solution {
public:
    bool checkString(string s) {
        bool ans = true;
        int count = 0;
        for(int i = 0; i<s.size(); i++){
            if(s[i] == 'a' ){
                if(count ==0 ){
                    continue; 
                }
                else ans = false;
            }
            else if(s[i] == 'b'){
                count++;
            }
        }
        return ans;
    }
};