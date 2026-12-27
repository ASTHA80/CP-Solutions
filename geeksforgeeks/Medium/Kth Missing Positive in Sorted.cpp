class Solution {
  public:
    int kthMissing(vector<int> &arr, int k) {
        // code here
        int count=0;
        map<int,int>map;
        for (auto x : arr)
        {
            map[x]++;
        }
        int n=arr.size();
        int start=1;
        while (count<k)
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