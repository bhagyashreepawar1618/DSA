class Solution {
  public:
    int cntSubarrays(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        int count=0;
        vector<int> prefixsum(n,0);
        
        prefixsum[0]=arr[0];
        
        for(int i=1;i<n;i++){
            prefixsum[i]=prefixsum[i-1]+arr[i];
        }
        
        unordered_map<int,int> mpp;
        for(int j=0;j<n;j++){
            if(prefixsum[j]==k){
                count++;
            }
            int needed=prefixsum[j]-k;
            //if found in map
            if(mpp.find(needed) != mpp.end()){
                count+=mpp[needed];
            }
            //if not found
            if(mpp.find(prefixsum[j])==mpp.end()){
               mpp[prefixsum[j]]=0;
            }
            mpp[prefixsum[j]]++;
        }
        return count;
    }
};