class Solution {
  public:
    int countPairs(vector<int>& arr, int k) {
        map<int,int> mpp;

        for(int i = 0; i < arr.size(); i++) {
            mpp[arr[i]]++;
        }

        int count = 0;

        for(auto it : mpp) {
            int num = it.first;

            if(mpp.find(num + k) != mpp.end()) {
                count += it.second * mpp[num + k];
            }
        }

        return count;
    }
};