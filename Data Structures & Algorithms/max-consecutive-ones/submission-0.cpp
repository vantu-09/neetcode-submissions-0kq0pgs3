class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int dem = 0;
        int res = INT_MIN;
        for(int i = 0; i <nums.size(); i++){
            if(nums[i] == 1){
                dem++;
            }else{
                res= max(dem,res);
                dem=0;
            }
        }
        res = max(dem,res);
        return res;
    }
};