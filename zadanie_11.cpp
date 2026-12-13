// https://www.codewars.com/kata/56cd44e1aa4ac7879200010b/train/cpp

#include <string>
#include <cctype>
using namespace std;

bool is_uppercase(const string& str) {
    for (char c : str) {
        if (islower(c)) {
            return false;
        }
    }

    return true;
}
