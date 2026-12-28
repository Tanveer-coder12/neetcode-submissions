class Solution {
public:
    bool isSubsequence(string s, string t)
    {
       
       int i=0;
    int j=0;
    int num=0;
    while(i<size(s))
        {
            j=0;
            while(j<size(t))
                {
                    if(s[i]==t[j])
                    {
                        i++;
                        j++;
                        num++;
                    }
                    else 
                    {
                        j++;
                    }
                }
                i++;
        }
    if(num==size(s))
    {
        return true;
    }
      else
      {
        return false;
      }
    }
};