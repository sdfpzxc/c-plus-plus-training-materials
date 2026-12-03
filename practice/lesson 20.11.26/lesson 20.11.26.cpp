/*
#include <iostream>
#include <string>

using namespace std;

int main()
{
	int numbers[]{11, 12, 13, 14};
	int count = size(numbers);
	cout << "Length: " << count << endl;
	cout << "Length: " << sizeof(numbers) / sizeof(numbers[0]);

	int numbers[4]{ 1, 2, 3, 4 };
	for (int n : numbers)
	{
		cout << n << endl;
	}
}


struct имя структуры
{
	компоненты структуры
}

struct person
{
	unsigned age;
	string name;
};

int main()
{
	person tom;
	tom.name = "Tom";
	tom.age = 34;
	cout << "Name: " << tom.name << endl;
}

enum class имя_перечисления { константа 1, 2, 3 };

enum class Day { Monday, ..};  Monday = 0 всегда, но можно происвоить Monday = 1

enum class Operation : char { Add = '+', ..}

int main()
{
	Day today{Day::Monday};
	cout << "Today: " << static_cast<int>(today) << endl;
	cout << "add: " << static_cast<char>(Operation: Add) << endl;
}

---------------------------------------------------------------------------------------------------

int main()
{
    string models[10];
    int colors[10];
    int mileages[10];
    int count = 0;
    int choice;

    while (true)
    {
        cout << "\n------------- Car Catalog -------------\n";
        cout << "1. Add car\n";
        cout << "2. Show all cars\n";
        cout << "3. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (count == 10)
            {
                cout << "Full\n";
                continue;
            }

            cout << "Model: ";
            cin >> models[count];

            cout << "Color (0-red, 1-blue, 2-pink, 3-black, 4-white, 5-silver): ";
            cin >> colors[count];

            if (colors[count] < 0 || colors[count] > 5)
            {
                cout << "Bad color\n";
                continue;
            }

            cout << "Mileage: ";
            cin >> mileages[count];

            count = count + 1;
            cout << "Added\n";
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                cout << "Empty\n";
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    cout << i + 1 << ") " << models[i] << ", color ";

                    if (colors[i] == 0) cout << "red";
                    else if (colors[i] == 1) cout << "blue";
                    else if (colors[i] == 2) cout << "pink";
                    else if (colors[i] == 3) cout << "black";
                    else if (colors[i] == 4) cout << "white";
                    else cout << "silver";

                    cout << ", " << mileages[i] << " km\n";
                }
            }
        }
        else if (choice == 3)
        {
            break;
        }
        else
        {
            cout << "Wrong choice\n";
        }
    }

    return 0;
}

------------------------------------

namespace settigs;

{
    constexpr int min_pages{ 1 };
    constexpr int max_pages{ 50 };
    constexpr int price_per_page{ 4 };
}

bool is_valid_pages(int pages);
{ 
    return pages >= setting::min_pages && pages <= setting::max_pages;
}

int calculate_cost{ 12 };
{
    return pages * settings::price_per_page;
}

int main()
{
    const int pages{ 12 };
    if (is_valid_pages(pages))
        cout << calculate_cost(pages) << endl;
    return 0;
}

*/