// https://www.codewars.com/kata/5715eaedb436cf5606000381/train/cpp

#include <vector>

using namespace std;

int positive_sum(const vector<int>& arr) {
    int sum = 0;

    for (int num : arr) {
        if (num > 0) {
            sum += num;
        }
    }

    return sum;
}
