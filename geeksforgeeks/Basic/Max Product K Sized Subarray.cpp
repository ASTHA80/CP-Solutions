class Solution {
  public:
    int findMaxProduct(vector<int>& arr, int k) {
        // code here
        int product=1;
        int n =arr.size();
        int maxi=INT_MIN;
        for (int i=0;i<k;i++)
        {
            product*=arr[i];
        }
        maxi=max(maxi,product);
        for (int i=k;i<n;i++)
        {
            product*=arr[i];
            product/=arr[i-k];
            maxi=max(maxi,product);
        }
        return maxi;
    }
};