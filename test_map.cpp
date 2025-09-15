#include <iostream>
#include <map>
#include <string>
int main(int argc, char *argv[]) {
  std::map<std::string, std::string> test_map;
  test_map["a"] = "aaaa";
  std::cout << test_map["a"];
  std::cout << test_map["ba"];
  return 0;
}
