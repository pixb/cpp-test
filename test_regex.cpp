#include <iostream>
#include <regex>
#include <string>
using namespace std;
int main(int argc, char *argv[]) {
  std::string mystr = "AG2233-C-433";
  std::regex regexp("[A-Z]+");
  std::smatch m;
  std::regex_search(mystr, m, regexp);
  cout << m.length() << endl;
  for (auto x : m) {
    cout << x << " ";
  }
  return 0;
}
