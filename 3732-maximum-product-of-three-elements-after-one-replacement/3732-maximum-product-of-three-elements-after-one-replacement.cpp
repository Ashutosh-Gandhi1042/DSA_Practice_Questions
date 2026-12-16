
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;

        for (int x : nums) {
            long long val = abs((long long)x);

            if (val >= first) {
                second = first;
                first = val;
            } else if (val > second) {
                second = val;
            }
        }

        return first * second * 100000;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna