class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = (int)nums.size();
        vector<int> a(2*n);
        for(int i = 0; i < 2*n; i++){
            if(i - n >= 0){
                a[i] = nums[i-n];
            }else{
                a[i] = nums[i];
            }
        }
        return a;
    }
};