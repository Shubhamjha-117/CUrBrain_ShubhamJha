#include <iostream>
#include <string>

using namespace std;

bool isValidClickstream(const string& target, const string& stream) {
    if (target.empty()) return true;
    if (target.size() > stream.size()) return false;

    size_t i = 0;
    size_t j = 0;

    while (i < target.size() && j < stream.size()) {
        if (target[i] == stream[j]) {
            i++;
        }
        j++;
    }

    return i == target.size();
}

int main() {
    string target, stream;
    if (!getline(cin, target)) return 0;
    if (!getline(cin, stream)) stream = "";

    cout << (isValidClickstream(target, stream) ? "True" : "False") << endl;

    return 0;
}
