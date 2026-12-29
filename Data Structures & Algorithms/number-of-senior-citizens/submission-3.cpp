class Solution {
public:
    int countSeniors(vector<string>& details) {
    string s = "";
    int n;
    int ans =0;
     for(int i=0;i<size(details);i++)
        {
            s = details[i];
            for(int j=0;j<size(s);j++)
                {
                    if(s[11]>6)
                    {
                        char r = s[11];
                        n = r - '0';
                        if(n>=6)
                        {
                            ans = ans+1;
                        }
                        break;
                    }
                }
        
        }
    return ans;
    }
};