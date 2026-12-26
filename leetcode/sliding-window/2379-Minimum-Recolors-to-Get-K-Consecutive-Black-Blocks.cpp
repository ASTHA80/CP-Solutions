class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        // constant length sliding window 
    //   WBBWWBBWBW
    //   recolor white to black
    //   min count basically of W
      int count=0;
      int ans =INT_MAX;
      int n =blocks.size();
      // first one 
      for (int i=0;i<k;i++)
      {
        if (blocks[i]=='W')
        count++;
      }
      ans=min(ans,count);
      // now sliding the window
      for (int i=k;i<n;i++)
      {
         if (blocks[i]=='W')
        count++;
         if (blocks[i-k]=='W')
        count--;
        ans=min(ans,count);
      }
      return ans ;
    }
};