class Solution {
  public:
    bool findPairs(vector<int>& arr) {

        unordered_map<int, pair<int,int>> mp;

        int n = arr.size();

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {

                int sum = arr[i] + arr[j];

                if(mp.find(sum) != mp.end()) {

                    auto p = mp[sum];

                    if(p.first != i && p.first != j &&
                       p.second != i && p.second != j) {
                        return true;
                    }
                }
                else {
                    mp[sum] = {i, j};
                }
            }
        }

        return false;
    }
};
