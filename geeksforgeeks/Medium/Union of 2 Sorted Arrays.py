class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // code here
        set<int>set;
        for (auto x : a)
        {
            set.insert(x);
        }
        for (auto y : b)
        {
            set.insert(y);
        }
        vector<int>ans(set.begin(),set.end());
        return ans;
    }
};