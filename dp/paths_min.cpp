#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>
using namespace std;

/*
 * Explanation:
 * Refer to the explanation regarding paths and paths2
 * Only difference is how we handle the costs.
 * for the 0 row all cols and 0 col all rows there is only one path. So there is
 * only one way to aggregate the costs i.e. from the previous col/row.
 *
 * as usual we are starting with i = 1, j = 1
 * the minimum cost to get to cell i,j is the minimum between the costs of the
 * possible previous positions i.e i-1,j and i,j-1. For each calculation we are
 * adding the start cost and the final cost, so cost to i,j will contain the
 * cost of i,j and 0,0 as well. Every previous cost contains for itself the 0,0
 * cost  so we only need to finally add the cost of the i,j cell in the
 * recurrence
 */
class Solution {
public:
  // grid = cell costs
  int minPathSum(vector<std::vector<int>> &grid) {
    uint rows = grid.size();
    uint cols = grid.front().size();
    int dp[rows][cols];

    dp[0][0] = grid[0][0];
    uint8_t i;
    for (i = 1; i < rows; i++) {
      dp[i][0] = grid[i][0] + dp[i - 1][0];
    }

    for (i = 1; i < cols; i++) {
      dp[0][i] = grid[0][i] + dp[0][i - 1];
    }

    for (i = 1; i < rows; i++) {
      for (uint8_t j = 1; j < cols; j++) {
        dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]) + grid[i][j];
      }
    }
    return dp[rows - 1][cols - 1];
  }
};

int main(int argc, char *argv[]) {
  Solution s;

  vector<vector<int>> grid = {{1, 3, 1}, {1, 5, 1}, {4, 2, 1}};
  std::cout << s.minPathSum(grid);

  vector<vector<int>> grid1 = grid = {{1, 2, 3}, {4, 5, 6}};
  std::cout << s.minPathSum(grid1);
  return 0;
}
