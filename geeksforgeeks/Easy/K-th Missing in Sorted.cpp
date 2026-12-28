class Solution {
  public:
    int KthMissingElement(vector<int> &arr, int &k) {

        int n = arr.size();
        int count = 0;
        int start = arr[0];
        int end = arr[n-1];

        unordered_map<int,int> mp;

        for(auto x : arr)
        {
            mp[x]++;
        }

        while(count < k && start <= end)
        {
            if(mp.find(start) == mp.end())
            {
                count++;
            }

            if(count == k)
                return start;

            start++;
        }

        return -1;
    }
};