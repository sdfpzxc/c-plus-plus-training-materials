#include <iostream>
#include <vector>

using namespace std;

void show(const vector<int>& v) {
    int n = v.size();
    for (int i = 0; i < n; ++i) {
        cout << ' ' << v[i];
    }
    cout << '\n';
}

int main() {
    vector<int> active{ 15, 25, 35 };
    vector<int> backup = active;

    cout << boolalpha;
    cout << "Equal: " << (active == backup) << '\n';

    active.resize(5, 0);
    cout << "Grow:";
    show(active);

    active.resize(2);
    cout << "Shrink:";
    show(active);
    cout << "Equal: " << (active == backup) << '\n';

    active.swap(backup);
    cout << "Restored:";
    show(active);
    cout << "Backup:";
    show(backup);

    backup.assign(3, -1);
    cout << "Reset:";
    show(backup);

    backup.clear();
    cout << "Empty: " << backup.empty()
        << " Size: " << backup.size() << '\n';

    return 0;
}