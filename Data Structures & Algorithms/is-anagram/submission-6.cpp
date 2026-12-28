class Solution {
public:
    bool isAnagram(string s, string t) 
    {
       int num =0;
      if(s.size()!=t.size())
      {
         return false;
         
      }
      
   for(int i =0;i<size(s);i++)
      {
          for(int j =0;j<size(t);j++)
      {
         
         if(s[i]==t[j])
         {
            num = num+1;
            t.erase(j,1);
            break;
         }
         
      }
         cout<<endl;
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
