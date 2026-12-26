class Solution {
  public:
    bool search(string& txt, string& pat) {
        
        unordered_map<char,int>map1;
        //pat sub of txt 
        int k=pat.size();
        int n=txt.size();
        unordered_map<char,int>map2;
        for (int i=0;i<k;i++)
        {
            map1[pat[i]]++;
            map2[txt[i]]++;
        }
        if (map1==map2)
        return true ;
        for (int i=k;i<n;i++)
        {
            map2[txt[i]]++;
            map2[txt[i-k]]--;
            if (map2[txt[i-k]]==0)
            {
                map2.erase(txt[i-k]);
            }
            if (map1==map2)
            return true;
        }
        return false;
    }
};