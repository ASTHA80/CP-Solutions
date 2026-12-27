class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int i=0;
        int j=0;
        int n=fruits.size();
        int k=2;
        int maxi=0;

        unordered_map<int,int>map;

        while(j<n)
        {
            map[fruits[j]]++;

            while(map.size()>k)
            {
                map[fruits[i]]--;

                if(map[fruits[i]]==0)
                {
                    map.erase(fruits[i]);
                }

                i++;
            }

            maxi=max(maxi,j-i+1);

            j++;
        }

        return maxi;
    }
};