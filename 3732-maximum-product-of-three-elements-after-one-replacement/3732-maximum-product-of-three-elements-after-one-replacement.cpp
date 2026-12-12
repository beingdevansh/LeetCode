class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1 = 0, m2 = 0;
        for(long long x : nums)
        {
            long long t = abs(x);
            if(t > m1)
            {
                m2 = m1;
                m1 = t;
            }

            else if(t > m2)
                m2 = t;
        }

        return m1 * m2 * 100000;
    }
};