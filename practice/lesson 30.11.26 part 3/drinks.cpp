#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<string, int> stock{
        { "tea", 4 },{ "coffee", 7 },{ "cocoa", 3 }
    };

    stock["juice"] = 5;
    stock["tea"] = 6;
    cout << "Size: " << stock.size() << '\n';

    cout << "Enter drink name: ";
    string name;
    if (!(cin >> name)) {
        cout << "Invalid input\n";
        return 0;
    }

    if (stock.contains(name)) {
        cout << "Quantity: " << stock[name] << '\n';
    }
    else {
        cout << "Not found\n";
    }

    cout << "Enter drink to remove: ";
    string removeName;
    if (!(cin >> removeName)) {
        cout << "Invalid input\n";
        return 0;
    }

    int removed = stock.erase(removeName);
    cout << "Removed: " << removed << '\n';

    cout << "Stock:\n";
    for (auto it = stock.cbegin(); it != stock.cend(); ++it) {
        cout << it->first << " " << it->second << '\n';
    }
    cout << "Size: " << stock.size() << '\n';

    return 0;
}