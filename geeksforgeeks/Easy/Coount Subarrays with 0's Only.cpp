class Solution {
  public:
    int noOfSubarrays(vector<int>& arr) {
        int count=0;
        int i=0;
        int j=0;
        int n=arr.size();
        int sum=0;
        while(j<n)
        {
            sum+=arr[j];
            
            while(sum!=0)
            {
                sum-=arr[i];
                i++;
            }
            if (sum==0)
            count+=j-i+1;
            j++;
        }
        return count;
    }
};