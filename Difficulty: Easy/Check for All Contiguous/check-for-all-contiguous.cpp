class Solution {
  public:
    bool areElementsContiguous(vector<int>& arr) {

        set<int> st;


        //insert all elements of array into the set
        for(int i = 0; i < arr.size(); i++){
            st.insert(arr[i]);
        }

        auto it = st.begin();

        while(it != st.end()) {

            auto nextIt = it;
            nextIt++;

            if(nextIt == st.end()) {
                return true;
            }

            if(*nextIt - *it != 1) {
                return false;
            }

            it++;
        }

        return true;
    }
};
