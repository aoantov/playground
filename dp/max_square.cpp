#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

// TODO: optimize performance wise
class Solution {
  int **dp;

public:
  int maximal(vector<vector<char>> &matrix, int i, int j) {
    if (dp[i][j] >= 0) {
      return dp[i][j];
    }
    if (matrix[i][j] == '0') {
      dp[i][j] = 0;
      return 0;
    }

    int bottom = 0;
    int right = 0;
    int center = 0;
    if (i + 1 <= matrix.size() - 1 && j + 1 <= matrix.front().size() - 1) {
      center = dp[i + 1][j + 1] > -1 ? dp[i + 1][j + 1]
                                     : maximal(matrix, i + 1, j + 1);
    }

    if (i + 1 <= matrix.size() - 1) {
      bottom = dp[i + 1][j] > -1 ? dp[i + 1][j] : maximal(matrix, i + 1, j);
    }

    if (j + 1 <= matrix.front().size() - 1) {
      right = dp[i][j + 1] > -1 ? dp[i][j + 1] : maximal(matrix, i, j + 1);
    }

    dp[i][j] = min(min(bottom, right), center) + 1;
    return dp[i][j];
  }
  void print(int rows, int cols) {
    for (size_t i = 0; i < rows; i++) {
      for (size_t j = 0; j < cols; j++) {
        cout << dp[i][j] << ", ";
      }
      cout << endl;
    }
  }
  int maximalSquare(vector<vector<char>> &matrix) {
    dp = new int *[matrix.size()];
    for (int i = 0; i < matrix.size(); i++) {
      dp[i] = new int[matrix.front().size()];
    }

    for (size_t i = 0; i < matrix.size(); i++) {
      for (size_t j = 0; j < matrix.front().size(); j++) {
        dp[i][j] = -1;
      }
    }

    int i = matrix.size() - 1;
    int j;

    int result = 0;
    while (i >= 0) {
      j = matrix.front().size() - 1;
      while (j >= 0) {
        result = max(maximal(matrix, i, j), result);
        j--;
      }
      i--;
    }

    print(matrix.size(), matrix.front().size());
    return result * result;
  }
};

int main(int argc, char *argv[]) {
  Solution s;
  vector<vector<char>> matrix = {{'1', '1', '1', '1', '0'},
                                 {'1', '1', '1', '1', '0'},
                                 {'1', '1', '1', '1', '1'},
                                 {'1', '1', '1', '1', '1'},
                                 {'0', '0', '1', '1', '1'}};

  cout << s.maximalSquare(matrix);
  return 0;
}
