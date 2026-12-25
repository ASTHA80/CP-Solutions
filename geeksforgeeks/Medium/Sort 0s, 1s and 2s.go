class Solution {
  public:
    void sort012(vector<int>& arr) {
        // code here
        int n=arr.size();
        int zero=0;
        int one =0;
        int two=n-1;
        while(one<=two)
        {
            if (arr[one]==0)
            {
                swap(arr[zero],arr[one]);
                
                zero++;
                one++;
            }
            else if (arr[one]==1)
            {
                one++;
            }
            else 
            {
                swap(arr[one],arr[two]);
                two--;
            }
        }
    }
};