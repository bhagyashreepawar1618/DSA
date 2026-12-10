class Solution {
  public:
    bool canSplit(vector<int>& arr) {
        // code here
        int n=arr.size();
        
        //store prefix sums
        vector<int> ps(n,0);
        
        ps[0]=arr[0];
        for(int i=1;i<n;i++){
            ps[i]=ps[i-1]+arr[i];
        }
        
        //for loop in ps array
        for(int i=0;i<n;i++){
            if(ps[i]==(ps[n-1]-ps[i])){
                return true;
            }
        }
        return false;
    }
};
