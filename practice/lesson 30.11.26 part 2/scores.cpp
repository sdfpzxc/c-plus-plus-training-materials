#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> scores;

    cout << "Enter count (0-10): ";
    int n = 0;
    if (!(cin >> n) || n < 0 || n > 10) {
        cout << "Invalid count\n";
        return 0;
    }

    cout << "Enter " << n << " scores (0-100): ";
    for (int i = 0; i < n; ++i) {
        int score = 0;
        if (!(cin >> score) || score < 0 || score > 100) {
            cout << "Invalid score\n";
            return 0;
        }
        scores.push_back(score);
    }

    cout << "Size: " << scores.size() << '\n';
    if (scores.empty() == true) {
        cout << "Empty\n";
        return 0;
    }
    cout << "First: " << scores.front() << '\n';
    cout << "Last: " << scores.back() << '\n';

    cout << "Enter number to change (1-" << n << ") and new value (0-100): ";
    int number = 0;
    int value = 0;
    if (cin >> number >> value && number >= 1 && number <= n
        && value >= 0 && value <= 100) {
        int index = number - 1;
        cout << "Old: " << scores[index] << '\n';
        scores[index] = value;
    }
    else {
        cout << "Invalid change\n";
    }

    scores.push_back(100);

    cout << "Scores:";
    for (int i = 0; i < (int)scores.size(); ++i) {
        cout << ' ' << scores[i];
    }
    cout << '\n';
    return 0;
}