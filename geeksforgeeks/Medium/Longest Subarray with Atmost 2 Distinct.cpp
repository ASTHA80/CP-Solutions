class Solution {
  public:
    int totalElements(vector<int> &arr) {
        // code here
        int i=0;
        int j=0;
        int n=arr.size();
        int maxi=INT_MIN;
        // atmost 2 distinct integers
        // >=2
        unordered_map<int,int>map;
        while(j<n)
        {
            map[arr[j]]++;
            while(map.size()>2)
            {
                map[arr[i]]--;
                if(map[arr[i]]==0)
                map.erase(arr[i]);
                i++;
            }
            if(map.size()<=2)
            maxi=max(maxi,j-i+1);
            j++;
        }
        return maxi;
    }
};