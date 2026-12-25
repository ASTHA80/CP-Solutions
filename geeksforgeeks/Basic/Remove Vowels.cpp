class Solution {
  public:
    string removeVowels(string &s) {
        unordered_set<char>set;
        set.insert('a');
         set.insert('e');
         set.insert('i');
          set.insert('o');
           set.insert('u');
            int n=s.size();
            string ans="";
    for(int i=0;i<n;i++)
    {
        if(set.find(s[i])==set.end())
        {
            ans+=s[i];
        }
        
    }
    return ans ;
    }
};