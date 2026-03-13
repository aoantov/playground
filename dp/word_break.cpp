#include <iostream>
#include <set>
#include <string>
#include <vector>

using namespace std;

// I do not see memoization to be used for performance improvement
// just to keep trak of previous
class Solution {
public:
  bool wordBreak(string s, vector<string> &wordDict) {
    vector<bool> dp(s.size() + 1, false);
    dp[0] = true;

    for (int i = 1; i <= s.size(); i++) {
      for (const string &w : wordDict) {
        int start = i - w.length();
        cout << start << " , " << i << " , " << w << endl;
        if (start >= 0 && dp[start] && s.substr(start, w.length()) == w) {
          dp[i] = true;
          break;
        }
      }
    }
    for (int i = 0; i < s.length(); i++) {
      cout << dp[i] << ",";
    }
    return dp[s.size()];
  }
};

int main(int argc, char *argv[]) {
  Solution s;
  vector<string> dict = {"leet", "code"};
  string x = "leetcodeco";
  cout << s.wordBreak(x, dict);

  return 0;
}
