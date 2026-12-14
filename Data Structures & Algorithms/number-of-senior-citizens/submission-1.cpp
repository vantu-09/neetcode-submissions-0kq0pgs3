class Solution {
public:
    int countSeniors(vector<string>& details) {
        // 12 13
        int dem = 0;
        for(auto e : details){
            if(e[11] > '6' || (e[11] == '6' && e[12] > '0')){
                dem++;
            }
        }
        return dem;
    }
};