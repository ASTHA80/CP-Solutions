class Solution {
  public:
    int getSingle(vector<int> &arr) {
        // code here
        unordered_map<int,int>map;
        for (auto x : arr)
        {
            map[x]++;
        }
        int ans;
        for (auto it : map)
        {
            if (it.second==1)
            {
               ans= it.first;
            }
        }
        return ans;
    }
};