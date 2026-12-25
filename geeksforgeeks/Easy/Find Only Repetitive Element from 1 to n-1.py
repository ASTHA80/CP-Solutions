class Solution {
  public:
    int findDuplicate(vector<int>& arr) {
        // code here
        int ans ;
        unordered_map<int,int>map;
        for (auto x : arr)
        {
            map[x]++;
        }
        for (auto it :map)
        {
            if(it.second>1)
            {
                ans=it.first;
            }
        }
        return ans ;
    }
};