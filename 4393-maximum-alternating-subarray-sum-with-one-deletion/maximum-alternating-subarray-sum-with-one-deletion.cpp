class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        const long long NEG = -(1LL << 60);

        long long odd0 = NEG, even0 = NEG;
        long long odd1 = NEG, even1 = NEG;

        long long ans = NEG;

        for (long long x : nums) {
            // Without deletion
            long long newOdd0 = max(x, even0 + x);
            long long newEven0 = odd0 - x;

            // With deletion
            long long newOdd1 = max(even1 + x, odd0);
            long long newEven1 = max(odd1 - x, even0);

            odd0 = newOdd0;
            even0 = newEven0;
            odd1 = newOdd1;
            even1 = newEven1;

            ans = max({ans, odd0, even0, odd1, even1});
        }

        return ans;
    }
};