class Solution {
  public:
    bool canFormPalindrome(string &s) {
        // code here
        unordered_map<char,int>map;
        for(auto x : s)
        {
            map[x]++;
        }
        int count =0;
        for (auto it : map)
        {
            if (it.second%2!=0)
            {
                count++;
                // counting odd freq
            }
        }
        if (count<=1)
        return true ;
        return false;
    }
};