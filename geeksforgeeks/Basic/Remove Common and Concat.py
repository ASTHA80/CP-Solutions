class Solution {
  public:

  // FIND COMMON
  unordered_set<char> com(string &s1, string &s2)
  {
      unordered_set<char>set;

      for(auto x : s1)
      {
          set.insert(x);
      }

      unordered_set<char>comset;

      for(int i=0;i<s2.size();i++)
      {
          if(set.find(s2[i]) != set.end())
          {
              comset.insert(s2[i]);
          }
      }
      return comset;
  }

    string concatenatedString(string &s1, string &s2) {

      unordered_set<char>cs = com(s1,s2);
      string ans="";

       for(int i=0;i<s1.size();i++)
       {
           if(cs.find(s1[i]) == cs.end())
           {
               ans+=s1[i];
           }
       }

       for(int i=0;i<s2.size();i++)
       {
           if(cs.find(s2[i]) == cs.end())
           {
               ans+=s2[i];
           }
       }

       if(ans=="")
       {
           return "-1";
       }

       return ans;
    }
};