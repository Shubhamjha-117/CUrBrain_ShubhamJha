#include <iostream>
#include <vector>

using namespace std;

vector<long long> sortedSquares(const vector<int>& nums) {
    int n = nums.size();
    vector<long long> result(n);
    if (n == 0) return result;

    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right) {
        long long leftSq = 1LL * nums[left] * nums[left];
        long long rightSq = 1LL * nums[right] * nums[right];

        if (leftSq > rightSq) {
            result[pos] = leftSq;
            left++;
        } else {
            result[pos] = rightSq;
            right--;
        }
        pos--;
    }

    return result;
}

int main() {
    int n;
    if (!(cin >> n) || n <= 0) return 0;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<long long> result = sortedSquares(nums);

    for (int i = 0; i < n; i++) {
        cout << result[i] << (i + 1 < n ? " " : "");
    }
    cout << endl;

    return 0;
}
