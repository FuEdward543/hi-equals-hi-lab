#include <iostream>

#include "src/hello.hpp"

int main() {
  int test1 = strcmp_case_insensitive("Hello", "Goodbye");
  int test2 = strcmp_case_insensitive("Hello", "hello");
  int test3 = strcmp_case_insensitive("Greetings", "Hi");
  cout << "The comparison of Hello and Goodbye returns " << test1 << endl;
  cout << "The comparison of Hello and hello returns " << test2 << endl;
  cout << "The comparison of Greetings and Hi returns " << test3 << endl;
}
