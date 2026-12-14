class Solution {
public:
    int scoreOfString(string s) {
        vector<int> a;
        for(auto e : s){
            a.push_back((int)e);
        }
        int tong = 0;
        for(int i = 0;i < a.size() - 1; i++){
            tong += abs(a[i]- a[i+1]);
        }
        return tong;
    }
};