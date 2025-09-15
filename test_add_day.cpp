#include <ctime>
#include <iomanip>
#include <iostream>
#include <sstream>

std::string addOneDay(std::string dateStr) {
  std::tm tm = {};
  std::istringstream ss(dateStr);
  ss >> std::get_time(&tm, "%Y-%m-%d");
  std::time_t t = std::mktime(&tm);
  t += 24 * 60 * 60;
  tm = *std::localtime(&t);
  std::ostringstream oss;
  oss << std::put_time(&tm, "%Y-%m-%d");
  return oss.str();
}

int main() {
  std::string dateStr = "2022-05-30";
  std::string newDateStr = addOneDay(dateStr);
  std::cout << "New date: " << newDateStr << std::endl;
  return 0;
}
