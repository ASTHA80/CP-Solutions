class Solution {
  public:

  string convert(vector<int>&arr)
  {
      string s="";

      for(int i=0; i<arr.size(); i++)
      {
          s += to_string(arr[i]);
      }

      return s;
  }

  int countDigitK(int k, vector<int>& arr) {

       string str=convert(arr);

       unordered_map<char,int> map;

       for(auto x : str)
       {
           map[x]++;
       }

       int ans=0;

       char ch = '0' + k;

       for(auto it : map)
       {
           if(it.first == ch)
           {
               ans=it.second;
           }
       }

       return ans;
  }
};