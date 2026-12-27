class Solution {
  public:
    int countSubarray(vector<int>& arr, int k) {
        // code here
        int i=0;
        int j=0;
        int n=arr.size();
        int count=0;
        int product=1;
        if (k<=1)
        return 0;
        while(j<n)
        {
            product*=arr[j];
            while(product>=k)
            {
                product/=arr[i];
                i++;
                
            }
            count+=j-i+1;
            j++;
        }
        return count;
    }
};