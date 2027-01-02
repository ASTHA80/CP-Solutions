class Solution {
  public:
    vector<int> maxOfSubarrays(vector<int>& nums, int k) {
        
        deque<int>dq;
        vector<int>ans;
        int n = nums.size();
        // first window 
        for (int i=0;i<k;i++)
    {
        // 
        while(dq.size()>0 && nums[dq.back()]<=nums[i])
        {
            dq.pop_back();
        }
        dq.push_back(i);
    }
    // sliding it 
    for (int i=k;i<n;i++)
    {
        // 1st window  ka ans 
        ans.push_back(nums[dq.front()]);
        // check if front exists in window 
        // idx of front chk
        // ham idx hi store kr rahe hain 
        while(dq.size()>0 && dq.front()<=i-k)
        {
            dq.pop_front();
        }
        while(dq.size()>0 && nums[dq.back()]<=nums[i])
        {
            dq.pop_back();
        }
        dq.push_back(i);
        
    }
       // last window ans
       ans.push_back(nums[dq.front()]);
       return ans ;
    }
};