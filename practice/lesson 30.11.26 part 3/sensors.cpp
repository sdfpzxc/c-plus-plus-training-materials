#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> readings{ 8, 12, 16, 20, 24 };

    auto it = readings.begin();
    cout << "First: " << *it << '\n';

    ++it;
    cout << "Second: " << *it << '\n';

    it += 2;
    *it = 21;

    for (auto pos = readings.begin(); pos != readings.end(); ++pos) {
        *pos += 2;
    }

    cout << "Forward:";
    for (auto pos = readings.cbegin(); pos != readings.cend(); ++pos) {
        cout << ' ' << *pos;
    }
    cout << '\n';

    cout << "Reverse:";
    for (auto pos = readings.rbegin(); pos != readings.rend(); ++pos) {
        cout << ' ' << *pos;
    }
    cout << '\n';

    return 0;
}