#include <iostream>
#include <iterator>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <string>
#include <vector>

void change_buff(int col, char (*pbuff)[10]) {
  if (NULL == pbuff) {
    return;
  }
  char(*t_pbuff)[10] = pbuff;
  char *a = "hello";
  // 第buff[i] 行的地址：*(buff +i)
  memcpy(*(t_pbuff + 1), a, strlen(a));

  std::vector<std::string> test_vector;
  test_vector.push_back(std::string(a));
  std::cout << "test_vector[0] = " << test_vector.at(0) << std::endl;
  std::cout << "test_vector[0] len = " << test_vector.at(0).length()
            << std::endl;
  std::cout << "a size = " << strlen(a) << std::endl;
}

int main(void) {
  char buff[5][10] = {0};
  char(*pbuff)[10];
  pbuff = buff;
  printf("buff[1] pointer = %p\n", *(buff + 1));
  printf("pbuff[1] pointer = %p\n", *(pbuff + 1));
  change_buff(10, buff);
  for (int i = 0; i < 5; i++) {
    printf("string = %s\n", buff[i]);
  }

  int half = 49 / 2;
  printf("half:%d\n", half);

  int count = 49;
  printf("1/4:%d\n", count / 4);

  return EXIT_SUCCESS;
}
