class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {};
        for(char ch : s)
            freq[ch - 'a']++;

        vector <int> count;

        for(int val : freq)
            if(val > 0)
                count.push_back(val);

        sort(count.begin(), count.end());

        int diff = count.size() - k;

        if(diff <= 0)
            return 0;

        int ans = 0;
        for(int i = 0; i < diff; i++)
            ans += count[i];

        return ans;
    }
};