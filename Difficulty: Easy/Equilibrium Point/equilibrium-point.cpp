class Solution {
  public:
    int findEquilibrium(vector<int> &arr) {
        int n = arr.size();

        vector<int> ps(n, 0);

        ps[0] = arr[0];

        //store sum in ps array
        for(int i = 1; i < n; i++) {
            ps[i] = ps[i-1] + arr[i];
        }

        for(int i = 0; i < n; i++) {

            int left = (i == 0) ? 0 : ps[i-1];

            int right = ps[n-1] - ps[i];

            if(left == right) {
                return i;
            }
        }

        return -1;
    }
};