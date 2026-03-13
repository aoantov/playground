#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
  vector<int> nums;

  // max value for i number of houses
  int *dp;

  int rob(int n, bool isPrevRobbed) {
    if (!isPrevRobbed && dp[n] >= 0) {
      return dp[n];
    }

    // rob if previous isn't robbed
    if (n == 0 && !isPrevRobbed && dp[n] < 0) {
      dp[n] = nums[n];
      return nums[n];
    }

    // not rob if previous is robbed
    if (n == 0) {
      return 0;
    }

    int result;
    if (isPrevRobbed) {
      result = rob(n - 1, false);

    } else {
      result = max(rob(n - 1, false), rob(n - 1, true) + nums[n]);
      dp[n] = result;
    }

    return result;
  }

  int rob(vector<int> &nums) {
    this->nums = nums;
    dp = new int[nums.size()];
    for (int i = 0; i < nums.size(); i++) {
      dp[i] = -1;
    }
    return rob(nums.size() - 1, false);
  }
};

int main(int argc, char *argv[]) {
  Solution s;
  vector<int> houses = {114, 117, 207, 117, 235, 82,  90,  67,  143, 146,
                        53,  108, 200, 91,  80,  223, 58,  170, 110, 236,
                        81,  90,  222, 160, 165, 195, 187, 199, 114, 235,
                        197, 187, 69,  129, 64,  214, 228, 78,  188, 67,
                        205, 94,  205, 169, 241, 202, 144, 240};
  cout << s.rob(houses);

  return 0;
}
