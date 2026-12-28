class Solution {
public:
    int scoreOfString(string s) {
        int ans =0;
        for(int i =0 ;i<s.size()-1;i++)
       {
          int a = s[i+1];
           int b = s[i];
           int c = abs(a-b);
           ans = ans+ c;
       }
       return ans;
    }
};