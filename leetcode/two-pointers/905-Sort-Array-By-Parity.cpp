class Solution {
public:
// ALL EVEN BEFORE ODD
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n=nums.size();
        // left even // right odd 
        int left=0;
        int right=n-1;
        while(left<=right)
        {
            if (nums[left]%2==0)
            {
                left++;
            }
            else if (nums[right]%2!=0)
            {
                right--;
            }
            else 
            {
                swap(nums[left],nums[right]);
                left++;
                right--;
            }
        }
        return nums;
    }
};