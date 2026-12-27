class Solution {
public:
int atmost(vector<int>&arr,int k)
{
    int count=0;
    int j=0;
    int i=0;
    int n=arr.size();
    unordered_map<int,int>map;
    while(j<n)
    {
       map[arr[j]]++;
       while(map.size()>k)
       {
        map[arr[i]]--;
        if (map[arr[i]]==0)
        map.erase(arr[i]);
        i++;
       }
       count +=j-i+1;
       j++;
    }
    return count;
}
    int subarraysWithKDistinct(vector<int>& arr, int k) {
      // EXACT = ATMOST K - ATMOST K-1
      int ans =atmost(arr,k) - atmost(arr,k-1); 
      return ans; 
    }
};