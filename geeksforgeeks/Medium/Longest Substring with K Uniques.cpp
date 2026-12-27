class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // code here
        //k unique 
        int i=0;
        int j=0;
        int n=s.size();
        int maxi=-1;
        unordered_map<char,int>map;
        while(j<n)
        {
            map[s[j]]++;
            while(map.size()>k)
            {
                map[s[i]]--;
                if (map[s[i]]==0)
                {
                    map.erase(s[i]);
                }
                i++;
            }
            if(map.size()==k)
            maxi=max(maxi,j-i+1);
            j++;
        }
        return maxi;
    }
};