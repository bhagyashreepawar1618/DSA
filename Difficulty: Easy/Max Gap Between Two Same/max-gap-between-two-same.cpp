class Solution {
  public:
    int maxCharGap(string &s) {

        vector<int> first(26, -1);
        int maxdistance = -1;

        for(int i = 0; i < s.size(); i++) {

            //a will get index 0
            int idx = s[i] - 'a';

            if(first[idx] == -1) {
                first[idx] = i;
            }
            else {
                maxdistance = max(maxdistance, i - first[idx] - 1);
            }
        }

        return maxdistance;
    }
};
