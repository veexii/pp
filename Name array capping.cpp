#include <vector>
#include <string>
#include <algorithm>
#include <cctype> 

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
  // write code here.
  std::vector<std::string> names;
  for (int i = 0; i < strings.size(); i++) {
    std::string name = strings[i];
    std::transform(name.begin(), name.end(), name.begin(), ::tolower);
    name[0] = std::toupper(name[0]);
    names.push_back(name);
  }
  return names;
}
