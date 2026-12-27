class Solution {
  public:
    int longestUniqueSubstr(string &s) {
        
        int i=0;
        int j=0;
        int n=s.length();
        int maxi=INT_MIN;
        unordered_map<char,int>map;
        while(j<n)
        {
            map[s[j]]++;
            
            while(map[s[j]]>1)
            {
                map[s[i]]--;
                i++;
            }
            maxi=max(maxi,j-i+1);
            j++;
        }
        
        return maxi;
    }
};
