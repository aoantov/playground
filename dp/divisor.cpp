#include <iostream>
#include <map>
#include <utility>

/*
 * Alice and Bob take turns playing a game, with Alice starting first.
*Initially, there is a number n on the chalkboard. On each player's turn, that
player makes a move consisting of:
*
* Choosing any integer x with 0 < x < n and n % x == 0.
* Replacing the number n on the chalkboard with n - x.
*
*Also, if a player cannot make a move, they lose the game.
*
*Return true if and only if Alice wins the game, assuming both players play
optimally.
*
*
*
*Example 1:
*Input: n = 2
*Output: true
*Explanation: Alice chooses 1, and Bob has no more moves.
*
*Example 2:
*Input: n = 3
*Output: false
*Explanation: Alice chooses 1, Bob chooses 1, and Alice has no more moves.
 */

class Solution {
private:
  std::map<int, bool> dp;

public:
  // return true if alice wins
  bool alicePlays(int n, int depth) {
    if (dp.find(n) != dp.end()) {
      return dp.at(n);
    }

    bool anyWin = false;
    for (int i = 1; i < n; i++) {
      if (n % i == 0) {
        anyWin =
            anyWin || (dp.find(n - i) == dp.end() ? !bobPlays(n - i, depth + 1)
                                                  : dp.at(n - i));
        if (anyWin) {
          dp.insert(std::make_pair(n, true));
          break;
        }
      }
    }
    if (!anyWin) {
      dp.insert(std::make_pair(n, false));
    }
    return anyWin;
  }

  // return true if alice loses
  // bob will return the best depth for bob
  bool bobPlays(int n, int depth) {
    if (dp.find(n) != dp.end()) {
      return dp.at(n);
    }

    bool anyWin = false;
    for (int i = 1; i < n; i++) {
      if (n % i == 0) {
        anyWin = anyWin ||
                 (dp.find(n - i) == dp.end() ? !alicePlays(n - i, depth + 1)
                                             : !dp.at(n - i));
        if (anyWin) {
          dp.insert(std::make_pair(n, true));
          break;
        }
      }
    }
    if (!anyWin) {
      dp.insert(std::make_pair(n, false));
    }
    return anyWin;
  }
  bool divisorGame(int n) { return alicePlays(n, 0); };
};

int main(int argc, char *argv[]) {
  Solution s;

  // TODO: not complete
  std::cout << "Result for 2: " << s.divisorGame(2) << std::endl;
  std::cout << "Result for 3: " << s.divisorGame(3) << std::endl;
  std::cout << "Result for 196: " << s.divisorGame(196) << std::endl;

  return 0;
}
