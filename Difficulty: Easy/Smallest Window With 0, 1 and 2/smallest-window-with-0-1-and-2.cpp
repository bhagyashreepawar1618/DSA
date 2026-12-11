
class Solution {
  public:
    int smallestSubstring(string &s) {
        int n = s.size();

        int count1 = 0;
        int count2 = 0;
        int count0 = 0;

        int low = 0;
        int high = 0;

        int ans = INT_MAX;

        while(high < n) {

            if(s[high] == '0') {
                count0++;
            }
            else if(s[high] == '1') {
                count1++;
            }
            else if(s[high] == '2') {
                count2++;
            }

            high++;

            while(count0 >= 1 && count1 >= 1 && count2 >= 1) {

                ans = min(ans, high - low);

                if(s[low] == '0') {
                    count0--;
                }
                else if(s[low] == '1') {
                    count1--;
                }
                else if(s[low] == '2') {
                    count2--;
                }

                low++;
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};
