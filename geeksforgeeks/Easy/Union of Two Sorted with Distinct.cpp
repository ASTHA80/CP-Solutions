class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {

        map<int,int> mp;

        for(auto x : a)
        {
            mp[x]++;
        }

        for(auto y : b)
        {
            mp[y]++;
        }

        vector<int> ans;

        for(auto it : mp)
        {
            ans.push_back(it.first);
        }

        return ans;
    }
};