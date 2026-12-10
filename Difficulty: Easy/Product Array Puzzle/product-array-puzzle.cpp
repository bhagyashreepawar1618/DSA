class Solution {
  public:
    vector<int> productExceptSelf(vector<int>& arr) {
        int n = arr.size();
        int product = 1;
        int zeroCount = 0;

        for(int i = 0; i < n; i++) {
            if(arr[i] == 0) {
                zeroCount++;
            }
            else {
                product *= arr[i];
            }
        }

        vector<int> res(n, 0);

        //if multiple zeros are present 
        if(zeroCount > 1) {
            return res;
        }

        for(int j = 0; j < n; j++) {
            if(zeroCount == 1) {
                if(arr[j] == 0) {
                    res[j] = product;
                }
            }
            else {
                res[j] = product / arr[j];
            }
        }

        return res;
    }
};