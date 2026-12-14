class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n = (int)s.length();
        int m = (int)t.length();

        vector<vector<int>> d(n+1,vector<int> (m+1,0));

        for(int i = 1; i <= n; i++){
            for(int j = 1; j<= m; j++){
                if(s[i-1]  == t[j-1]){
                    d[i][j] = d[i-1][j-1] + 1;
                }else{
                    d[i][j] = max(d[i-1][j],d[i][j-1]);
                }
            }
        }

        if(d[n][m] == n)return true;

        return false;
    }
};