#include <iostream>

using namespace std;

/*
// --------------------------- Тернар оператор --------------------------------------------------------------------------------------------------------------------
// теорнарный оператор состоит из 3 оперантов ( слева и справа от знака сравнения операнты: a > b (условие), a -b иначе (если уловие ложное то выполняется оперант 3: a + b
int main()
{
	int a{ 5 };
	int b{ 8 };
	int c{};
	int c = a > b ? a - b : a + b; // ? после условия стоит
	cout << "c= " << c << endl;
}

// ---------------------------- Циклы -------------------------------------------------------------------------------------------------------------------------------
// do while цикл с предусловием

// """"""""""""""""" Цикл while: """""

int main()
{
	int step{ 1 };
	while (step <= 3)
	{
		cout << "Step " << step << "\n";
		++step //инкременция на 1 тоесть + 1
	}
	cout << "After " << step << "\n"
}

// """"""""""""""""""""""""""""""""""""""""""""" Цикл for: """"""""""""""""""""""""""""""""""""""""""""""""""

int main()
{
	int step(1);
	for (инициализатор (счетчик); условие; итератор)
}

int main()
{
	for (int i{ 1 }; i < 10; i++) // начальное значение 1 до 10 прибавляя +1 если бы было 2 то выводились только нечетные
	{
		cout << i << " * " << i << " = " << i * i << endl;
	}
}

int main()
{
	int i{ 1 }; ничего не поменялось
	for (; i < 10; i++) // начальное значение 1 до 10 прибавляя +1 если бы было 2 то выводились только нечетные
	{
		cout << i << " * " << i << " = " << i * i << endl;
	}
}

// """""""""""""""""""""""""""""""""""""""""" for and break and continue: """"""""""""""""""""""""""""""""""""

int main()
{
	// перебор последовательности

	for (int n : {2, 3, 4, 5}) //( тип переменная : последовательность перебор )
	{
		cout << n << endl;
	}

	for (char c : "Hello")
	{
		cout << c << endl;
	}
}


int main()
{
	for (int n : {2, 3, 4, 5})
	{
		cout << n << endl;
		if (n == 4)
		{
			break; // после этого условия прерывается
		}
	}

	for (char c : "Hello")
	{
		if (c == 'e')
		{
			continue; // итерация на символе е пропустится и программа будет выполняться дальше
		}
		cout << c << endl;
	}

}
// while true - бесконечный цикл

// """""""""""""""""""""""""""""""""" do While: """"""""""""""""""""""""""""""""""""""""""""""""

int main()
{
	do
	{
		инструкции
	} while (условие);
}

int main()
{
	int i{ 6 };
	do
	{
		cout << i << endl; // Вывод: 6 5 4 3 2 1 тут i = 0 и цикл прекращается
		i--;
	} while (i > 0);
}

int main()
{
	char reply{};    // ответ пользователя
	int count{};     // колво введенных чисел
	double number{}; // для ввода числа
	double total{};  // общ сумма чисел
	do
	{
		cout << "Enter a number: ";
		cin >> number;               // вводим число с клавиатуры
		total += number;             // прибавляем к совокупному числу
		++count;                     // увеличиваем количество введенных чисел на 1
		cout << "Finish? (y/n): ";
		cin >> reply;                // считываем ответ пользователя
	} while (reply != 'y' && reply != 'Y'); // пока пользователь не введет символ у и Y

	cout << "The averange value is " << total / count << endl;
}

"""""""""""""""""""""""""""""""" цикл в цикле: """""""""""""""""""""""""""""""""""""""""""""""""""

int main()
{
	for (int i{ 1 }; i < 10; i++)
	{
		for (int j{ 1 }; j < 10; j++)
		{
			cout << i * j << "\t";
		}
		cout << endl;
	}
}

-------------------------------------------------------------------------------------------------------------------------------------------------------------------------

int main()
{
	string name;
	string sname;
	int tickets{};
	double price{};
	bool discount{};
	float bet{ 0.10 };

	cout << "What ur name & sname?: " << "\n";
	cin >> name >> sname;
	cout << "Num of tickets ( 1 - 10 ): " << "\n";
	cin >> tickets;
	cout << "Price of ticket ( 0 - 5000 ): " << "\n";
	cin >> price;
	cout << "Do u have any discount? (0/1): " << "\n";
	cin >> discount;

	int base = price * tickets;
	int dis_price = base * bet;

	cout << "   " << "\n";
	cout << "Name" << name << sname << "\n";
	cout << "Tickets price discount (0/1): " << price << discount << "\n";
	cout << "Customer: Anna Petrova \n";
	cout << "Tickets: " << tickets << "\n";
	cout << "Base: " << base << "\n";
	cout << "Discount applied: " << discount << "\n";

	if (discount = 1)
	{
		cout << "Discount: " << dis_price << "\n";
	}
	else
	{
		dis_price = 0;
		cout << "Base without discount: " << dis_price << "\n";
	}
	int total = base - dis_price;
	cout << "Total" << total << "\n";
}

int main() {
	int count;

	cout << "Count (1-10): \n";
	cin >> count;

	if (count < 0) {
		cout << "Invalid count\n";
		return 0;
	}
	if (count > 10) {
		cout << "Invalid count\n";
		return 0;
	}

	int valid = 0;
	int invalid = 0;
	int working = 0;
	double sum = 0;

	for (int i = 0; i < count; i++) {
		int temp;

		cout << "Value temperature (-50 - 10): \n";
		cin >> temp;

		if (temp < -50) {
			invalid = invalid + 1;
			cout << "Rejected \n";
			continue;
		}

		if (temp > 100) {
			invalid = invalid + 1;
			cout << "Rejected \n";
			continue;
		}

		valid = valid + 1;
		cout << "Accepted \n";
		sum = sum + temp;

		if (temp >= 0) {
			if (temp <= 40) {
				working = working + 1;
			}
		}
	}

	cout << "Valid: " << valid << "\n";
	cout << "Invalid: " << invalid << "\n";
	cout << "Working: " << working << "\n";

	if (valid > 0) {
		double average = sum / valid;
		cout << "Average: " << average << "\n";
	}
	else {
		cout << "Average: n/a \n";
	}

	return 0;
}


int main()
{
	int budget{};
	int price{};
	int price_count{};
	int total_sum{};
	int steps = 0;

	cout << "First budget (0-100000): \n";
	cin >> budget;

	if (budget < 0 || budget > 100000) {
		cout << "Invalid budget \n";
		return 0;
	}

	cout << "Budget: " << budget << "\n";

	while (steps < 10) {
		cout << "Price (0 stop): \n";
		cin >> price;

		if (price == 0) {
			break;
		}

		if (price < 1 || price > 100000) {
			cout << "Invalid price \n";
			steps++;
			continue;
		}

		if (price > budget - total_sum) {
			cout << "Not enough money \n";
			steps++;
			continue;
		}

		cout << "Added \n";
		price_count++;
		total_sum += price;
		steps++;
	}

	int remaining = budget - total_sum;

	cout << "Items: " << price_count << "\n";
	cout << "Spent: " << total_sum << "\n";
	cout << "Remaining: " << remaining << "\n";

	return 0;
}

*/

