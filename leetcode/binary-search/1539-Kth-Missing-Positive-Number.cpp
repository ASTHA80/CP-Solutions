class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int count=0;
        int start=1;
        int n=arr.size();
        map<int,int>map;
        for (auto x :arr)
        {
            map[x]++;
        }
        while (count <k)
        {
            for (auto it : map)
            {
                if (map.find(start)==map.end())
                {
                    count++;
                }
                if (count==k)
                {
                    return start;
                }
                start++;
            }
        }
        return start;
    }
};