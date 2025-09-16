#include <iostream>

using namespace std;

int myFind(const char *targetStr, const char *subStr) {
  const char *target_ptr = targetStr;
  char target_value = *target_ptr;

  const char *sub_ptr = subStr;
  char sub_value = *sub_ptr;
  int count = 0;

  // abbbfd
  // abc

  // a b b bfd
  // a b c

  // a a a b b

  // 'asd\0'
  /*
  addr:0x55776ee3101e value: a
  addr:0x55776ee3101f value: s
  addr:0x55776ee31020 value: d
  */

  while (target_value != '\0' && sub_value != '\0') {
    // const void * addr = static_cast<const void*>(target_ptr);
    target_value = *target_ptr;
    // cout  << count << endl;
    // cout <<"target addr:" << target_ptr << " value: " << target_value  <<
    // endl;

    // const void * sub_addr = static_cast<const void*>(sub_ptr);
    // cout <<"sub addr:" << sub_ptr << " value: " << sub_value  << endl;

    if (target_value == sub_value) {
      // if we reached the end  of pattern, reset it to start
      char next_sub = *(sub_ptr + 1);
      if (next_sub == '\0') {
        count++;
        // reset pattern
        sub_ptr = subStr;
      } else {
        sub_ptr++;
      }
    } else {
      sub_ptr = subStr;
    }
    target_ptr++;
    target_value = *target_ptr;
    sub_value = *sub_ptr;
  }

  return count;
}

void improveFormat(char *targetStr) {
  // | J | o | y | \0 |
  //   ^- target_addr = 0x239847293874982

  // "Welcome to my class" -> "Welcometomyclass"
  char *target_addr = targetStr;

  char *non_space_addr = target_addr;

  while (*target_addr != '\0' && *non_space_addr != '\0') {
    // Find the address of the first non space char
    while (*non_space_addr == ' ') {
      non_space_addr++;
    }

    // Assign first non_space character value to the current target address
    *target_addr = *non_space_addr;

    // move forward for next location
    target_addr++;

    // shift to the next non_space character
    non_space_addr++;
  }

  return;
}
