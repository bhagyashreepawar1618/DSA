class Solution {
  public:
    vector<int> prefSum(vector<int> &arr) {
        // code here
        int n=arr.size();
        vector<int> ps(n,0);
        
        ps[0]=arr[0];
        
        for(int i=1;i<n;i++){
            ps[i]=ps[i-1]+arr[i];
        }
        
        return ps;
    }
};