#include <algorithm>
#include <iostream>
#include <vector>

/*
 * You are given an integer array cost where cost[i] is the cost of ith step on
 * a staircase. Once you pay the cost, you can either climb one or two steps.
 * You can either start from the step with index 0, or the step with index 1.
 * Return the minimum cost to reach the top of the floor.
 */
/*
 * Explanation:
 * We start from either 1st or 0th step , when  we just we add the cost of the
 * step we are currently jumping from.
 * Thinking from the end to the start:
 * The minimum cost to get to step i is the minimum of the minimum cost to get
 * to step i-1 and minimum cost to get to step i-2, but we take into account the
 * cost to jump from i-1 and i-2.
 * 0 -> 1,2 (we do not count the 1st step because then the amount of jumps will
 * be the ones starting from the 1st step and we should not count them twice)
 * 1 -> 2,3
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
