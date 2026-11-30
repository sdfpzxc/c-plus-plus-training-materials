#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> readings{ 12, 24, 36, 48 };

    cout << "Second: " << readings[1] << '\n';

    for (int i = 0; i < (int)readings.size(); ++i) {
        readings[i] += 1;
    }

    cout << "Forward:";
    for (int i = 0; i < (int)readings.size(); ++i) {
        cout << ' ' << readings[i];
    }
    cout << '\n';

    cout << "Reverse:";
    for (int i = (int)readings.size(); i > 0; --i) {
        cout << ' ' << readings[i - 1];
    }
    cout << '\n';

    cout << "Enter target value: ";
    int target = 0;
    if (!(cin >> target)) {
        cout << "Invalid input\n";
        return 0;
    }

    int position = 0;
    for (int i = 0; i < (int)readings.size(); ++i) {
        if (readings[i] == target) {
            position = i + 1;
            break;
        }
    }

    if (position == 0) {
        cout << "Not found\n";
    }
    else {
        cout << "Position: " << position << '\n';
    }
    return 0;
}