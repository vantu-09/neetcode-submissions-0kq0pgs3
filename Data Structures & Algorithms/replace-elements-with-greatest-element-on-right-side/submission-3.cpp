class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = (int)arr.size();
        vector<int> a(n);
        for(int i = 0; i <n; i++){
            for(int j = i + 1;j <n; j++){
                a[i] = max(a[i],arr[j]);
            }
        }

        a[n-1] = -1;

        return a;
    }
};