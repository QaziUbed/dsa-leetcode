class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0 ;
        int n = s.size();
        for(int j =0 ; j<words.size() ;j++)
        {
            for(int k = 0 ; k<words[j].size();k++)
            {
                if(i>=n || s[i]!=words[j][k])
                {
                    return false;
                }
                i++;
            }
                if(i == n)
                {
                    return true ;
                }
        }
        return false;
    }
};