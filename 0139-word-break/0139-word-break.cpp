
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> words(wordDict.begin(), wordDict.end());
        int n = s.size();
        int maxLen = 0;

        for (const string& word : wordDict) {
            maxLen = max(maxLen, static_cast<int>(word.size()));
        }

        // dp[i] is true if the first i characters can be segmented.
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 1; i <= n; ++i) {
            for (int len = 1; len <= min(i, maxLen); ++len) {
                if (dp[i - len] && words.count(s.substr(i - len, len))) {
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[n];
    }
};