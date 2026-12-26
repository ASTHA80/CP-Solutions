class Solution {
  public:
  vector<int> prefixsum(vector<int>& arr)
      {
          int n = arr.size();
          vector<int> prefix(n);

          prefix[0] = arr[0];

          for (int i = 1; i < n; i++)
          {
              prefix[i] = prefix[i-1] + arr[i];
          }

          return prefix;
      }
    int longestSubarray(vector<int>& arr, int k) {
        vector<int>prefix=prefixsum(arr);
        int n =prefix.size();
        unordered_map<int,int>map;
        int maxi=0;
        for (int j=0;j<n;j++)
        {
            if (prefix[j]==k)
            {
                maxi=max(maxi,j+1);
            }
            int val=prefix[j]-k;
            if (map.find(val)!=map.end())
            {
                int len =j-map[val];
                maxi=max(maxi,len);
            }
            if (map.find(prefix[j])==map.end())
            {
                map[prefix[j]]=j;
            }
        }
        return maxi;
    }
};