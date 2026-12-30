class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map <string, int> mp;
        for(string x : arr)
            mp[x]++;

        vector <string> a;
        for(string x : arr)
            if(mp[x] == 1)
                a.push_back(x);

        if(k > a.size())
            return "";

        else
            return a[k - 1];
    }
};