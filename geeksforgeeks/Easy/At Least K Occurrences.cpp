class Solution {
  public:
    int firstElementKTime(vector<int>& arr, int k) {

        unordered_map<int,int>map;

        for (auto x : arr)
        {
            map[x]++;

            if (map[x] == k)
            {
                return x;
            }
        }

        return -1;
    }
};