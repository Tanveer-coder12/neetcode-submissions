class Solution {
public:
    int sumCounts(vector<int>& nums) {//[1,2,1]
        
    int i=0;
    int j=1;
    vector <int> a{};
    a.push_back(nums[0]);
    int n = a[0];
    while (j<size(nums)) 
    {
      if(n!=nums[j])
      {
        a.push_back(nums[j]);
      }
        j++;
    }
  int k =0;
  int ans =0;
  
  while(k<size(a))
    {
      for(int l=0;l<3;l++)
        {
          ans = ans +(a[k]*a[k]);
        }
      k++;
    }
    return ans;
    }
};
