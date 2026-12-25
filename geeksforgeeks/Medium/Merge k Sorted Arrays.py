class Solution {
  public:
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        // code here
        map<int,int>map;
        int n=mat.size();
        for (int i=0;i<n;i++)
        {
            for (int j=0;j<mat[i].size();j++)
            {
                map[mat[i][j]]++;
            }
        }
        vector<int>ans;
        for (auto it : map)
        {
            for (int i=0;i<it.second;i++)
            {
                ans.push_back(it.first);
            }
        }
        return ans ;
    }
};