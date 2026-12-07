#include <string>

bool is_uppercase(const std::string &s) {
 for (int i = 0; i < s.size(); i++) {
   bool low = std::islower(s[i]);
     if (low == true) {
       return false ;       
    }
 }
  return true;
}
