class Solution {
  public:
    bool isPalindrome(string& s) {
        int n=s.size();
        string ls="";
        for(int i=0;i<n;i++)
        {
            ls+=tolower(s[i]);
        }
        string a=ls;
        reverse(ls.begin(),ls.end());
        if(a==ls)
        {
            return true;
        }
        return false;
    }
};