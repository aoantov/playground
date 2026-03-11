#include <iostream>
#include <vector>

using namespace std;

/*
 * Explanation:
 * The explanation is similar to the first "paths" problem.
 * The change is that there is a number of rocks that cannot be counted as paths
 * i.e rock we cannot pass.
 *
 * we cannot get to the i,j cell if it has a rock because we cannot pass the
 * rock. For the base cases for first row all columns and first column all rows
 * the issue changes in the sense:
 * if a rock is in the path of the robot he cannot go around,because he can only
 * go down or right. So if there is a rock he cannot get to the cells after the
 * rock.
 *
 * For the recurrence we can use the same recurrence as in the previous problem.
 * We have to change only the number of paths for blocked i,j locations
 * The rock will probably be in the central rows and cols so it can potentially
 * be passed, but it's position cannot be attained.
 *
 * Note: It might be better to use recursion in this problem as iterative fills
 * all positions. which probably is not optimal
 */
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
