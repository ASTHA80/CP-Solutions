class Solution {
  public:
    int findMissing(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int,int>map;
        for (auto x : arr1)
        {
            map[x]++;
        }
        for (int i=0;i<arr2.size();i++)
        {
            map[arr2[i]]--;
            
        }
        int ans ;
        for (auto it : map)
        {
            if (it.second!=0)
            {
                ans=it.first;
            }
        }
        return ans ;
    }
};