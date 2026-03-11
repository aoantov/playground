#include <iostream>

/*
 * Explanation:
 * Robot can only move right or down.
 * We can start thinking of it from the end to the start.
 * Guess and check all possible quesses.
 * dp[i][j] -> ways to get to cell i,j
 * the number of possible paths to i,j cell will be the
 * number of ways to get to cell i-1,j and we go down , plus
 * the number of ways to get to cell i , j-1 and we go right.
 *
 * We are setting the first column all rows and the first row all columns to 1
 * as we can get to them only by going constantly down or constantly right which
 * is 1 and only 1 path each.
 */

class Solution {
public:
  int uniquePaths(int m, int n) {
    int dp[m][n];

    for (int i = 0; i < m; i++) {
      dp[i][0] = 1;
    }

    for (int j = 0; j < n; j++) {
      dp[0][j] = 1;
    }

    for (int i = 1; i < m; i++) {
      for (int j = 1; j < n; j++) {
        dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
      }
    }
    return dp[m - 1][n - 1];
  }
};

int main(int argc, char *argv[]) {
  Solution s;

  std::cout << s.uniquePaths(3, 7);

  return 0;
}
