#include <iostream>
#include <string>

/*
//using std::cin;
//using:std::cin;
//using std::endl;

using namespace std;

int main() {

	int num1{};
	int num2{};

	std::cout << "Print numba 1 & 2: " << std::endl;
	std::cin >> num1 >> num2;
	int total{ num1 + num2 };
	std::cout << "total: " << total << "lol\n";

	return 0;

}

int main() {
	const double serviceFee{ 20.0 };
	double portionPrice{};
	int portionCount{};

	std::cout << "Price and portions: " << std::endl;
	std::cin >> portionPrice >> portionCount;
	double total{ portionPrice * portionCount + serviceFee };
	std::cout << "Tptal: " << total << "RUB\n";

	return 0;
}

--------------------------------------------------------- bool --------------------------------------------------------------------------------------------------------------------------

int main() {

	bool ready{}; //,булевые значения принимающие в true false

	std::cout << "Ready (0 or 1): ";
	std::cin >> ready;
	std::cout << "Ready: " << std::boolalpha << ready << std::endl; // перевод значения из чсиловогот в тру или фолс

	return 0;
}


------------------------------------------------------ string -------------------------------------------------------------------------------------------------------------------------------

int main() {

	std::string name;
	std::string message{ "Hello 67 " };
	// or
	std::string message2 = "Hello 67";
	std::string message3("Hello 67 ");


	std::cin >> name;
	std::cout << "Name: " << name << "\n";

	return 0;
}

std::ws извлекает ненужные пробелы вне текстаЮ внутри тектса все пробелы сохраняются

int main() {

	std::string fullName;

	std::cout << "Full name: ";
	getline(std::cin >> std::ws, fullName);
	std::cout << "Name received: " << fullName << std::endl;

	return 0;
}
// -------------------------------------------practice 1 from lwsson -----------------------------------------------------------------------------------------------------------------------------------
int main() {

	int lessons{};
	int lesson1{ 40 };
	int lesson2{ 50 };
	int chill_time{ 10 };
	std::string name;
	std::string course;

	std::cout << "Yr name?: " << "\n";
	std::cin >> name;
	std::cout << "Current course?: " << "\n";
	std::cin >> course;
	std::cout << "How much lessond do u have today bro?: " << "\n";
	std::cin >> lessons;

	int total_time{ lesson1 + lesson2 + chill_time };
	std::cout << "   " << "\n";
	std::cout << "STUDY DAYYY 67" << "\n";
	std::cout << "Name: " << name << "\n";
	std::cout << "Course: " << course << "\n";
	std::cout << "First lesson C++ guys: " << lesson1 << "\n";
	std::cout << "Second lessons C++ guys u can do this: " << lesson2 << "\n";
	std::cout << "YOOO CHILL TIME: " << chill_time << "\n";
	std::cout << "Total: " << total_time << "\n";

	return 0;
}
-------------------------------------------инкремент ++ дикремент -- ------------------------------------------------------------------------------------------------------------------------------------------------ -
int main() {

	int a{ 6 };
	int b{ 7 };
	double c{ a / b };

	cout << c << endl;

	int e{ a % b };
	int d{ 4 % 5 }; //d = 4%5 = 4

	cout << e << d << endl;

	// инкремент ++
	int a1{ 8 };
	int b1{ ++a };
	cout << "a= " << a1 << b1 << endl; // a = 9  & b = 8

	// дикремент --
	int a2{ 8 };
	int b2{ --a };
	cout << "a= " << a2 << b2 << endl; // a = 7  & b = 8
}

---------------------------------------------------------------------- if & switch --------------------------------------------------------------------------------------------------------
int main() {
	int a{ 8 };
	if (a > 8)
	{
		cout << "a > 8" << endl;//yep
	}
	else if (a < 8)
	{
		cout << "a < 8" << endl;
	}
	else
	{
		cout << "a == 8" << endl;
	}
	cout << "End of programm" << endl;
}


// switch - промеврка конкретного значения

int main() {
	int x{ 2 };

	switch (x)
	{
	case 1:
		cout << "x == 1" << "\n";
		break;

	case 2:
		cout << "x == 2" << "\n";
		break;

	default:
		cout << "x is undefined" << "\n";
		break;
	}
}
// ------------------------------------------ practice 2 from lwsson ----------------------------------------------------------------------------------------------------------------
int main() {

	int x{};
	int y{};

	cout << "x: ";
	cin >> x;
	cout << "y: ";
	cin >> y;

	int oper{};

	cout << "Choose operation: 1 - summ, 2 - minus, 3 - multiplication, 4 - division: " << "\n";
	cin >> oper;
	switch (oper)
	{
	case 1:
		cout << "operation chosen == 1" << "\n";
		oper = x + y;
		cout << "x + y = " << oper << "\n";
		break;
	case 2:
		cout << "operation chosen == 2" << "\n";
		oper = x - y;
		cout << "x - y = " << oper << "\n";
		break;
	case 3:
		cout << "operation chosen == 3" << "\n";
		oper = x + y;
		cout << "x * y = " << oper << "\n";
		break;
	case 4:
		cout << "operation chosen == 4" << "\n";
		oper = x / y;
		cout << "x / y = " << oper << "\n";
		break;
	default:
		cout << "idk wha u want bro" << "\n";
		break;

	}

}
*/

