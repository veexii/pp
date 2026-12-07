#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers)
{
bool ascending = true;
bool descending = true;

  for (int i = 1; i < numbers.size(); i++) {
    if (numbers[i] < numbers[i-1]) {
      ascending = false;
    }
    if (numbers[i] > numbers[i-1]) {
      descending = false;
    }
  }
  if (ascending == true && descending == false) {
    return "yes, ascending";
    }
  else if (descending == true && ascending == false) {
    return "yes, descending";
    }
  else {
    return "no";
  }
  }
