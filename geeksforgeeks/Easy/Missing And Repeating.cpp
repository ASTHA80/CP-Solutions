class Solution {
  public:

  int missing(vector<int>& arr)
  {
    int n=arr.size();
    int start=1;
    int count=0;
    int k=1;

    unordered_map<int,int> map;

    for(auto x : arr)
    {
        map[x]++;
    }

    while(count<k)
    {
        if(map.find(start)==map.end())
        {
            count++;
        }

        if(count==k)
            return start;

        start++;
    }

    return start;
  }

  int repeating(vector<int>& arr)
  {
      int ans;
      int n=arr.size();

      unordered_map<int,int> map;

      for(int i=0;i<n;i++)
      {
          map[arr[i]]++;
      }

      for(auto it : map)
      {
          if(it.second==2)
          {
              ans=it.first;
          }
      }

      return ans;
  }

  vector<int> findTwoElement(vector<int>& arr) {

       int repeat=repeating(arr);
       int miss=missing(arr);

       vector<int> ans;
       ans.push_back(repeat);
       ans.push_back(miss);

       return ans;
  }
};