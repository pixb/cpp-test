#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <iomanip>
#include <iostream>
#include <sstream>
int main(int argc, char *argv[]) {
  char a_date[9];
  std::tm date = {};
  strcpy(a_date, "20240604");
  if (NULL != a_date && strlen(a_date) != 0) {
    std::stringstream ss(a_date);
    ss >> std::get_time(&date, "%Y%m%d");
    if (ss.fail()) {
      std::cout << "日期转换失败" << std::endl;
    } else {
      // 输出转换后的日期
      std::cout << "转换后的日期为：" << std::put_time(&date, "%Y-%m-%d")
                << std::endl;
    }
  }
  printf("a_date:%s\n", a_date);
  // 当前日期
  auto today = std::chrono::system_clock::now();
  std::chrono::system_clock::duration tp = today.time_since_epoch();

  // // 转换为天数
  // auto days = std::chrono::duration_cast<std::chrono::days>(tp);
  //
  // // 输出当前日期
  // std::cout << "Current date: " << days.count() << std::endl;
  //
  // // 增加天数
  // days += std::chrono::days(7); // 增加7天
  // std::cout << "Date after adding 7 days: " << days.count() << std::endl;
  //
  // // 减少天数q
  // days -= std::chrono::days(3); // 减少3天
  // std::cout << "Date after subtracting 3 days: " << days.count() <<
  // std::endl;

  return 0;
}
