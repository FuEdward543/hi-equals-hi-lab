#include <string>
#include <iostream>
#include <cctype>
using namespace std;

int strcmp_case_insensitive(const string &string_1,const string &string_2) {
   int value_1 = 0;
   int value_2 = 0;
   for (int i = 0; i < string_1.length(); i++)
   {
      const char x = static_cast<char>(tolower(string_1.at(i)));

      value_1 += static_cast<int>(x);
   }

   for (int i = 0; i < string_2.length(); i++)
   {
      const char x = static_cast<char>(tolower(string_2.at(i)));

      value_2 += static_cast<int>(x);
   }

   if (value_1 < value_2) {
      return -1;
   }
   else if (value_1 == value_2) {
      return 0;
   }
   else if (value_1 > value_2) {
      return 1;
   }

   return 2;
}
