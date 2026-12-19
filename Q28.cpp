#include <iostream>
#include <string>

using namespace std;

bool isDirection(char c) {
    return c == 'N' || c == 'S' || c == 'E' || c == 'W';
}

bool isValidDronePath(const string& log) {
    int left = 0;
    int right = (int)log.size() - 1;

    while (left < right) {
        while (left < right && !isDirection(log[left])) {
            left++;
        }
        while (left < right && !isDirection(log[right])) {
            right--;
        }
        if (log[left] != log[right]) {
            return false;
        }
        left++;
        right--;
    }

    return true;
}

int main() {
    string log;
    if (!getline(cin, log)) return 0;

    cout << (isValidDronePath(log) ? "True" : "False") << endl;

    return 0;
}
