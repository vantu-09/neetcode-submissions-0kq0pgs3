class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = (int   )s.length();
        int dem= 0;
        bool flag = false;
        for(int i = n-1; i>= 0; i--){
            if(s[i] != ' '){
                flag = true;
                dem++;
            }else{
                if(flag){
                    break;
                }
            }
        }
        return dem;
    }
};