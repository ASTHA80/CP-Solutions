class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j=0;
        int maxi=0;
        int n=s.size();
        unordered_map<char,int> map;

        while(j<n)
        {
            map[s[j]]++;

            while(map[s[j]]>1)
            {
                map[s[i]]--;  // decrease, not increase

                // if(map[s[i]]==0)
                //     map.erase(s[i]);

                i++;
            }

            maxi=max(maxi,j-i+1);
            j++;
        }

        return maxi;
    }
};