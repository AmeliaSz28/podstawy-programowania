// https://www.codewars.com/kata/5a2be17aee1aaefe2a000151/train/cpp

#include <vector>
using namespace std;

int sum_arrays(const vector<int>& arr1, const vector<int>& arr2) {
    int sum = 0;

    for (int num : arr1) {
        sum += num;
    }

    for (int num : arr2) {
        sum += num;
    }

    return sum;
}
