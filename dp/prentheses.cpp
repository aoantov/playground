#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> result;
void findPrentheses(int n, std::string str) {}
int main(int argc, char *argv[]) {
  findPrentheses(3, "");

  for (std::string x : result) {
    std::cout << x << std::endl;
  }

  return 0;
}
