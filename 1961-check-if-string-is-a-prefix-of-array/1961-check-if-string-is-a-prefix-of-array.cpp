class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.length();
        for(string str : words)
        {
            int len = str.length();
            if(i + len > n)
                return false;

            for(int j = 0; j < len; j++)
                if(s[i + j] != str[j])
                    return false;

            i += len;
            if(i == n)
                return true;
        }

        return false;
    }
};