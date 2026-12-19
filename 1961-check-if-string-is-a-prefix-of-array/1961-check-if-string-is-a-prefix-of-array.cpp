class Solution
{
    public:
        bool isPrefixString(string s, vector<string> &words)
        {
            int i = 0;
            int n = s.size();
            for (string &word: words)
            {
                int m = word.size();
                for (int j = 0; j < m; j++)
                {
                    if (s[i] == word[j])
                    {
                        i++;
                        if (i == n){
                            return j==m-1?true : false;
                        }
                      
                    }
                    else
                    {
                        return false;
                    }
                }
            }
            return false;
        }
};