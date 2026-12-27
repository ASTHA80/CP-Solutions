class Solution {
  public:
  
  int atmostk(vector<int>&arr, int k)
  {
      //jyada se jyada k 
      int i=0;
      int count=0;
      int j=0;
      int n = arr.size();
      unordered_map<int,int>map;
      while (j<n)
      {
          map[arr[j]]++;
          while(map.size()>k)
          {
              map[arr[i]]--;
              if (map[arr[i]]==0)
              {
                  map.erase(arr[i]);
              }
              i++;
          }
          count+=j-i+1;
          j++;
      }
      return count;
  }
    int exactlyK(vector<int> &arr, int k) {
        // code here
        // EXACTLY K IS ATMOST K - ATMOST K-1
        int ans =atmostk(arr,k)-atmostk(arr,k-1);
        return ans;
    }
};