class Solution {
public:
bool isDistinct(unordered_map<char,int>&map)
{
    for (auto it : map)
    {
        if (it.second >1)
        return false;
    }
    return true ;
}
    int countGoodSubstrings(string s) {
       int k=3;
       int count=0;
       int n=s.size();
       unordered_map<char,int>map;
       for (int i=0;i<k;i++)
       {
          map[s[i]]++;
       }
       if(isDistinct(map))
       {
        count++;
       }
       for (int i=k;i<n;i++)
       {
        map[s[i]]++;
        map[s[i-k]]--;
        if (map[s[i-k]]==0)
        {
            map.erase(map[s[i-k]]);
        }
        if(isDistinct(map))
        {
            count++;
        }
       }
       return count;
    }
};