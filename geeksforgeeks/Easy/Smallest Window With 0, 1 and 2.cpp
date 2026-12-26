class Solution {
  public:
    int smallestSubstring(string &s) {
        // code here
        int mini =INT_MAX;
        int i=0;
        int j=0;
        int n=s.size();
        set<char>set;
        set.insert('0');
        set.insert('1');
        set.insert('2');
        int k=set.size();
        unordered_map<char,int>map;
        while(j<n)
        {
            map[s[j]]++;
            
            while(map.size()==k)
            {
                mini=min(mini,j-i+1);
                map[s[i]]--;
                if (map[s[i]]==0)
                map.erase(s[i]);
                i++;
            }
            j++;
        }
        if (mini==INT_MAX)
        return -1;
        return mini;
    }
};
