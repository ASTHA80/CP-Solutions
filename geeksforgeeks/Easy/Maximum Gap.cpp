class Solution {
  public:
    int maxDiff(vector<int>& arr) {
        int n = arr.size();

        if (n < 2)
            return 0;

        int maxi = INT_MIN;

sort(arr.begin(),arr.end());
        for (int i = 0; i < n-1; i++)
        {
            int diff = arr[i+1] - arr[i];
            maxi = max(maxi, diff);
        }

        return maxi;
    }
};