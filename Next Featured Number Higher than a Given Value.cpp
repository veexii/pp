#include <string>
#include <algorithm>

long nextNumb(long val) {
  
 while (val < 9876543201) {
  bool unique = true;
   val++;
    if (val % 2 == 1 && val % 3 == 0) {
      std::string s = std::to_string(val);
        std::sort(s.begin(), s.end());
      for (int i = 0; i < s.size() -1 ; i++) {
        if (s[i] == s[i+1]) {
          unique = false;
        }
      }
      if (unique == true)
        return val;
    }
   
   
 }
   return -1;
 }
