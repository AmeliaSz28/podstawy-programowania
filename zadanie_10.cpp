// https://www.codewars.com/kata/5601409514fc93442500010b/train/cpp

#include <vector>
using namespace std;

bool betterThanAverage(vector<int> classPoints, int yourPoints) {
    int sum = 0;

    for (int points : classPoints) {
        sum += points;
    }

    sum += yourPoints;

    double average = (double)sum / (classPoints.size() + 1);

    return yourPoints > average;
}
