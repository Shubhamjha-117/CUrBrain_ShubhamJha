#include <iostream>
#include <vector>

using namespace std;

bool hasBookPair(const vector<int>& prices, int budget) {
    int n = prices.size();
    if (n < 2) return false;

    int left = 0;
    int right = n - 1;

    while (left < right) {
        long long sum = (long long)prices[left] + prices[right];
        if (sum == budget) {
            return true;
        } else if (sum < budget) {
            left++;
        } else {
            right--;
        }
    }

    return false;
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 0;

    vector<int> prices(n);
    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    int budget;
    if (!(cin >> budget)) return 0;

    cout << (hasBookPair(prices, budget) ? "True" : "False") << endl;

    return 0;
}
