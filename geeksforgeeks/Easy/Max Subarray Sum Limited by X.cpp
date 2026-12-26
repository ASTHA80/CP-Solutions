class Solution {
  public:
    int maxSum(vector<int>& arr, int x) {
        // code here
        int i=0;
        int j=0;
        int n=arr.size();
        int maxi=INT_MIN;
        int sum=0;
        
        while(j<n)
        {
            sum+=arr[j];
            while(sum>x)
            {
                sum-=arr[i];
                i++;
            }
            maxi=max(maxi,sum);
            j++;
        }
        return maxi;
    }
};