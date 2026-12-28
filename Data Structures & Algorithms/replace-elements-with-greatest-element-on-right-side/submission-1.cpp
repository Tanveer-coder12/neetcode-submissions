class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=size(arr);
        vector <int> ans(n);
        int x =-1;
        vector <int> val;
        for(int i=n-1;i>=0;i--)
        {
            ans[i]=x;
            x = max(arr[i],x);
        }
      return ans;
    }
};