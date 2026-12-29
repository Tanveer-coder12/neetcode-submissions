class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
      int i=0;
    int n =size(strs);
    string s = "";
    string l = strs[0];
     
 
    int k=0;
   
    while(i<size(l))
        {
           
            int j=1;
            int num =0;
            while(j<n)
                {
                    
                    if(i>=size(strs[j]) || l[i]!=(strs[j][i]))
                    {
                       
                        break;
                        
                    }
                    num++;
                    j++;
                   
                }
             if(num==n-1)
                    {
                       s+=l[i];
                        
                    }
            else {
                break;
            }
            i++;
            
            
        }
    return s;
    }
};