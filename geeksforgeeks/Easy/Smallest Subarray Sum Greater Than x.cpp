class Solution {
  public:
    int smallestSubWithSum(vector<int>& arr, int x) {
       // VARIABLE LENGTH SLIDING WINDOW 
       int mini=INT_MAX;
       int n=arr.size();
       int i=0;
       int j=0;
       int sum=0;
       //sum>k
       while(j<n)
       {
           sum+=arr[j];
           while(sum>x)
           {
                mini=min(mini,j-i+1);
               sum-=arr[i];
               i++;
           }
           
           j++;
       }
       if(mini==INT_MAX)
       {
           return 0;
       }
       return mini;
       
    }
};