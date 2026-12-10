
class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        int n = arr.size();

        vector<int> ps(n, 0);
        ps[0] = arr[0];

        //store sum in ps array
        for(int i = 1; i < n; i++) {
            ps[i] = ps[i-1] + arr[i];
        }

        int length = 0;
        unordered_map<int, int> mpp;

        for(int i = 0; i < n; i++) {

            if(ps[i] == k) {
                length = max(length, i+1);
            }

            int needed = ps[i] - k;

            if(mpp.find(needed) != mpp.end()) {
                length = max(length, i - mpp[needed]);
            }

            if(mpp.find(ps[i]) == mpp.end()) {
                mpp[ps[i]] = i;
            }
        }

        return length;
    }
};
