#include <iostream>

class Solution {
public:
  int tribonacci(int n) {
    int dp[4];
    dp[0] = 0;
    dp[1] = 1;
    dp[2] = 1;

    if (n <= 2) {
      return dp[n];
    }
    for (int i = 3; i <= n; i++) {
      dp[3] = dp[2] + dp[1] + dp[0];
      dp[0] = dp[1];
      dp[1] = dp[2];
      dp[2] = dp[3];
    }
    return dp[3];
  }
};

int main(int argc, char *argv[]) {
  Solution s;

  std::cout << s.tribonacci(25) << std::endl;
  return 0;
}
