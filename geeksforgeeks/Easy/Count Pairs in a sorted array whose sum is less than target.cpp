class Solution {
  public:
    int countPairs(vector<int> &arr, int target) {
        // Your code here
        //already sorted
        int n=arr.size();
        int left=0;
        int right=n-1;
        int cnt=0;
        while(left<=right)
        {
            int sum=arr[left]+arr[right];
            if(sum<target)
            {
                cnt+=right-left;
                left++;
            }
            else 
            {
                right--;
            }
        }
        return cnt;
    }
};
