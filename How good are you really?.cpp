#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
 int sum = 0;
 double avg = 0;
   for (int i = 0; i < classPoints.size(); i++) {
     sum += classPoints[i];
   }
  
  avg = (sum / classPoints.size());
  
  if (yourPoints > avg) {
    return true;
    }
  else {
    return false;
  }
