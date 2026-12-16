class Solution {
public:
    string replaceDigits(string s) {
        
        for(int i=0;i<s.size()-1;i+=2)
        {
            s[i+1]=(char)(s[i]+(s[i+1]-'0'));
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna