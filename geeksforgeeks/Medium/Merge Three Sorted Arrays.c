class Solution {
  public:
    vector<int> mergeThree(vector<int>& a, vector<int>& b, vector<int>& c) {
        
       map<int,int>map;
        for (auto x : a)
        {
            map[x]++;
        }
        for (auto y:b)
        {
            map[y]++;
        }
        for (auto k:c)
        {
            map[k]++;
        }
        vector<int>ans;
        for (auto it : map)
        {
            for (int i=0;i<it.second;i++)
           ans.push_back(it.first); 
        }
        return ans ;
    }
};