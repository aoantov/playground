#include <algorithm>
#include <iostream>
#include <vector>

/*
 * You are given an integer array cost where cost[i] is the cost of ith step on
 * a staircase. Once you pay the cost, you can either climb one or two steps.
 * You can either start from the step with index 0, or the step with index 1.
 * Return the minimum cost to reach the top of the floor.
 */
class Solution {
public:
  int minCostClimbingStairs(std::vector<int> &cost) {
    int dp[3];
    dp[0] = 0;
    dp[1] = 0;

    for (int i = 2; i <= cost.size(); i++) {
      dp[2] = std::min(dp[1] + cost[i - 1], dp[0] + cost[i - 2]);
      dp[0] = dp[1];
      dp[1] = dp[2];
    }
    return dp[2];
  }
};

int main(int argc, char *argv[]) {
  Solution s;
  std::vector<int> costs = {10, 15, 20};

  std::cout << s.minCostClimbingStairs(costs) << std::endl;

  return 0;
}
