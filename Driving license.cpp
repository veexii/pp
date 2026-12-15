#include <array>
#include <string>

using namespace std;

string driver(const array<string, 5> &data)
{
   std::string sur = data[2];
  std::string sur_res;
   
  for (int i = 0; i < sur.size(); i++) {
      sur_res += sur[i];
   }
  if (sur.size() < 5) {
    for (int j = 0; j < 5 - sur.size(); j++) {
      sur_res += "9";
    }
  }
  
  std::string birth = data[3];
  std::string decade_res = birth[birth.size() - 2];
  
  std::string month
    }
  
