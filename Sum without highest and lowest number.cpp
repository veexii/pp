#include <vector>
#include <algorithm>

int sum(const std::vector<int>& numbers)
{
  int suma = 0;
  if (numbers.empty() or numbers.size() == 1) {
    return 0;
  }
    for (int i = 0; i < numbers.size(); i++) {
      suma += numbers[i];
    }
  int max = *std::max_element(numbers.begin(), numbers.end());
  int min = *std::min_element(numbers.begin(), numbers.end());
  suma = suma - min - max;
  return suma;
  
}
