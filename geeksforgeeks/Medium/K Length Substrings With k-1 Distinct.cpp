class Solution {
  public:
    int substrCount(string &s, int k) {
        // code here
        int n=s.size();
        int count=0;
        unordered_map<char,int>map;
        for (int i=0;i<k;i++)
        {
            map[s[i]]++;
        }
        if (map.size()==k-1)
        {
            count++;
        }
        for (int i=k;i<n;i++)
        {
            map[s[i]]++;
            map[s[i-k]]--;
            if (map[s[i-k]]==0)
            {
                map.erase(s[i-k]);
            }
            if (map.size()==k-1)
            {
                count++;
            }
        }
        return count;
    }
};