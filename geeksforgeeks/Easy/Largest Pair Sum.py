class Solution {
  public:
  int kthlargest(vector<int>&arr,int k)
  {
      int n =arr.size();
      priority_queue<
      int,
      vector<int>,
      greater<int>>pq;
      for (int i=0;i<n;i++)
      {
          pq.push(arr[i]);
          if (pq.size()>k)
          {
              pq.pop();
          }
      }
      return pq.top();
  }
    int pairsum(vector<int> &arr) {
        // code here
        int fl=kthlargest(arr,1);
        int sl=kthlargest(arr,2);
        int ans = fl+sl;
        return ans ;
        
    }
};
