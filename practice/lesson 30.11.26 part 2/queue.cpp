#include <iostream>
#include <vector>

using namespace std;

void show(const vector<int>& v) {
    for (int i = 0; i < (int)v.size(); ++i) {
        cout << ' ' << v[i];
    }
    cout << '\n';
}

int main() {
    vector<int> queue{ 10, 20, 30, 40 };

    queue.push_back(50);
    cout << "Append:";
    show(queue);

    vector<int> batch{ 70, 80 };
    for (int i = 0; i < (int)batch.size(); ++i) {
        queue.push_back(batch[i]);
    }
    cout << "Batch:";
    show(queue);

    if ((int)queue.size() > 1) {
        queue[1] = 25;
    }
    cout << "Update:";
    show(queue);

    if (!queue.empty()) {
        queue.pop_back();
    }
    cout << "Pop:";
    show(queue);

    queue.push_back(30);
    queue.push_back(30);
    cout << "Repeat:";
    show(queue);

    int removed = 0;
    vector<int> filtered;
    for (int i = 0; i < (int)queue.size(); ++i) {
        if (queue[i] == 30) {
            ++removed;
        }
        else {
            filtered.push_back(queue[i]);
        }
    }
    queue = filtered;

    cout << "Removed: " << removed << '\n';
    cout << "Final:";
    show(queue);

    return 0;
}