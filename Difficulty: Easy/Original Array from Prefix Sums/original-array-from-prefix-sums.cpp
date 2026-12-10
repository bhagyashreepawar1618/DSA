class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n=presum.size();
        vector<int> temp(n,0);
        
        temp[0]=presum[0];
        for(int i=1;i<n;i++){
            temp[i]=presum[i]-presum[i-1];
        }
        return temp;
    }
};