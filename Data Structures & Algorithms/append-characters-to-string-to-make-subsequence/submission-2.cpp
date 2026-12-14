class Solution {
public:
    int appendCharacters(string s, string t) {
        int n = (int)s.length();
        int m = (int)t.length();


        int dem = 0;
        for(auto e : s){
            if(dem < m && e == t[dem]){
                dem++;
            }
        }

        return m - dem;

    }
};