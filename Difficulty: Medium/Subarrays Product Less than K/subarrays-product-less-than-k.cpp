class Solution {
  public:
    int countSubarray(vector<int>& arr, int k) {

        int n = arr.size();

        int low = 0;
        int high = 0;

        int count = 0;
        long long product = 1;

        while(high < n) {

            product *= arr[high];

            while(low <= high && product >= k) {
                product /= arr[low];
                low++;
            }

            count += high - low + 1;

            high++;
        }

        return count;
    }
};
