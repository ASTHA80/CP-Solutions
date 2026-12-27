class Solution {
  public:
    int findMin(vector<int>& arr) {
        // code here
        priority_queue<int>pq;
        int k=1;
        for (int i=0;i<arr.size();i++)
        {
            pq.push(arr[i]);
            while(pq.size()>k)
            {
                pq.pop();
            }
        }
        return pq.top();
    }
};