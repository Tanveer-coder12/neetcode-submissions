class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans =0;
        int sum=0;
         for(int i = 0;i<size(nums);i++)
        {
            if(nums[i]==1)
            {
                ans = ans+1;
                if(ans>sum)
                {
                    sum = ans;
                }
            }
            else
            {
                ans = 0;
            }
        }
    return sum;
    }
};