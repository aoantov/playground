#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
  int uniquePathsWithObstacles(vector<vector<int>> &obstacleGrid) {
    size_t rows = obstacleGrid.size();
    size_t cols = obstacleGrid.front().size();
    int dp[rows][cols];

    bool toggle = false;
    for (int i = 0; i < rows; i++) {
      if (obstacleGrid[i][0] == 1) {
        toggle = true;
      }
      dp[i][0] = toggle ? 0 : 1;
    }

    toggle = false;
    for (int j = 0; j < cols; j++) {
      if (obstacleGrid[0][j] == 1) {
        toggle = true;
      }
      dp[0][j] = toggle ? 0 : 1;
    }

    for (int i = 1; i < rows; i++) {
      for (int j = 1; j < cols; j++) {
        if (obstacleGrid[i][j] == 0) {
          dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        } else {
          dp[i][j] = 0;
        }
      }
    }

    return dp[rows - 1][cols - 1];
  }
};

int main(int argc, char *argv[]) {
  Solution s;

  vector<vector<int>> grid = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
  std::cout << s.uniquePathsWithObstacles(grid);

  return 0;
}
