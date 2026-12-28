class Solution {
public:
    int lengthOfLastWord(string s) {
        int ans =0;
        int sum;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]==' ')
            {
                ans =0;
            }
            else{
                ans = ans +1;
                sum = ans;
            }
            
           
        }
        
        return sum;
    }
};