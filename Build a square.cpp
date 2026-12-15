#include <string>

std::string generate_shape(unsigned n)
{
 std::string result;
  for (int i = 0; i < n; i++) {
   for (int j = 0; j <n; j++) {
     result += "+";
     }
    if (i < n - 1 ) {
    result += "\n";
      }
   }
    
  return result;
}
