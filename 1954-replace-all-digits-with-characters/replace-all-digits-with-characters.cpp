class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 0 ; i<n;i++)
        {
            if(isalpha(s[i]))
            {
                continue;
            }
            else{
                s[i]=s[i-1]+(s[i]-'0');
            }
        }
        return s;
        
    }
};