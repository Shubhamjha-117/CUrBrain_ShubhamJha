#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void segregateEvens(vector<int>& arr) {
    int n = arr.size();
    if (n <= 1) return;

    int slow = 0;
    for (int fast = 0; fast < n; fast++) {
        if (arr[fast] % 2 == 0) {
            if (slow != fast) {
                swap(arr[slow], arr[fast]);
            }
            slow++;
        }
    }
}

int main() {
    int n;
    if (!(cin >> n) || n <= 0) return 0;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    segregateEvens(arr);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << (i + 1 < n ? " " : "");
    }
    cout << endl;

    return 0;
}
