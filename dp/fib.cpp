#include <iostream>

/*
 * Explanation:
 * Fib(n) = fib(n-1) + fib(n-2)
 * the recurrence is provided in the problem description.
 * we can only optimize it by limiting the amount of memory used and time it
 * takes by utilizing said memory.
 */

class Solution {
public:
  // 0 -> 0 , 1-> 1, 2-> 1, 3 -> 2
  int fib(int n) {
    int a = 0;
    int b = 1;
    int result;

    if (n == 0) {
      return a;
    }
    if (n == 1) {
      return b;
    }

    for (int i = 2; i < n + 1; i++) {
      result = a + b;
      a = b;
      b = result;
    }
    return result;
  }
};

int main(int argc, char *argv[]) {
  Solution s;
  std::cout << s.fib(3);
  return 0;
}
