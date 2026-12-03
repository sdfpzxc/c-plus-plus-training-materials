#include <iostream>

using namespace std;

/*
----------------------------------------------------------------------- Функции  локальные и глобальные переменные -----------------------------------------------------------------
тип имя_функции(параметры)
{
	инструкция
}
void hello()
{
	cout << "hello" 
}
int main()
{
	hello();
}

int n{5};    //глобальная переменная

void print()
{
	n++;
	cout << "n = " << n << endl;
}

int main()
{
	print();                     //n=6
	n++;
	cout << "n = " << n << endl; //n=7
}


void print()
{
	int n{5};    //локальная переменная работает только в этом участке кода за скобочками ее уже не будет
	n++;
	cout << "n = " << n << endl;
}

int n{5};    //скрытые переменные

void print()
{
	int n{10};
	cout << "n = " << ::n << endl; // n = 5

	{
		int n{20};
		cout << "n = " << ::n << endl; //через :: образаемся к глобальному пространству тогда n = 5
	}
}


----------------------------------------------------------------------- статические локальные переменные -----------------------------------------------------------------------

void print()
{
	int n {1};
	cout << "n = " << n << endl;
	n++;
}

int main()
{
	ptint();
	print();
	print();
}

----------------------------------------------------------------------------- параметры -----------------------------------------------------------------------------------------

void print(string name, unsigned age) //объявление функции с параметрами
{
	cout << "Name: " << name << "age: " << age << endl; 
}

int main()
{
	const string username {"Bob"};
	unsigned userage {"12"};
}

void print(string name, unsigned age = 20)
{
	cout << "Name: " << name << "age: " << age << endl;
}

int main()
{
	print("sam");       //sam 20
	print("tom",30);    //tom 30
}

--------------------------------------------------------------------------------- auto ---------------------------------------------------------------------------------------------

void sum(auto, auto) //прототип функции sum

int main()
{
	const int n1{3};
	const int n2{4};
	sum(n1, n2); // 3 + 4 = 7

	const double d1{3.3};
	const double d2{4.4};
	sum(d1, d2); //3.3 + 4.4 = 7.7
}
void sum(auto a, auto b) // тип данных подбирается автоматически числа текст и тд
{
	auto result = a + b;
	cout << a << " + " << b << " = " << result << endl;
}
------------------------------------------------------------------------------------------------- return выражения ---------------------------------------------------------------

используются с выражением если все кроме void если просто return то функция void

int main()
{
	print("sam", 2500);  //sam 20
	print("tom",30);    //tom 30
}

void print(string name, unsigned age)
{
	//если запредельный возраст
	if(age > 120)
	{
		cout << "Incorrect age" << endl;
		return; //выход из функции
	}

	cout << "Name: " << name << "age: " << age << endl;
}

int sum(int, int);

int main()
{
	int result = sum(10, 6); //16
	cout << result << endl;

	cout << sum(10, 7) << endl; //17
	cout << sum(10, 8) << endl; //18
}
-----------------------------------------------------------------------------------------------------------------------------------------------------------------------------
int sum(int n, int m)
{
	int res = n + m;
	return res;
}

int summ(int x, int y) {
}
	return x + y;

int multiplication(int x, int y) {
	return x * y;
}

int minus_op(int x, int y) {
	return x - y;

int division_op(int x, int y) {
	return x / y;
}

void printResult(const string& opName, int x, int y, int result) {
	cout << opName << " = " << result << "\n";
}

int main() {
	int x{}, y{};

	cout << "x: ";
	cin >> x;
	cout << "y: ";
	cin >> y;

	int oper{};
	cout << "Choose operation: 1 - summ, 2 - minus, 3 - multiplication, 4 - division: " << "\n";
	cin >> oper;

	switch (oper) {
	case 1:
		cout << "operation chosen == 1" << "\n";
		printResult("x + y", x, y, summ(x, y));
		break;
	case 2:
		cout << "operation chosen == 2" << "\n";
		printResult("x - y", x, y, minus_op(x, y));
		break;
	case 3:
		cout << "operation chosen == 3" << "\n";
		printResult("x * y", x, y, multiplication(x, y)); 
		break;
	case 4:
		cout << "operation chosen == 4" << "\n";
		if (y == 0) {
			cout << "Error: division by zero!\n";
		}
		else {
			printResult("x / y", x, y, division_op(x, y));
		}
		break;
	default:
		cout << "idk wha u want bro" << "\n";
		break;
	}

	return 0;
}



void print()
{
	int mark{};
	cout << "Mark (0-100): " << endl;
	cin >> mark;

	if (mark < 0 || mark > 100)
	{
		cout << "Mark cant be < 0 or > 100" << endl;
	}
	if (mark >= 0 && mark <= 20)
	{
		cout << "Very bad . u ar loser" << endl;
	}
	if (mark > 20 && mark <= 50)
	{
		cout << "Not so bad lol" << endl;
	}
	if (mark > 50 && mark <= 80)
	{
		cout << "Good" << endl;
	}
	if (mark > 80 && mark >= 100)
	{
		cout << "Very good" << endl;
	}
}

int main()
{
	print();

}
-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
int sum(int, int);
double sum(double, double, double);

int main()
{
	int res1{ sum(3, 6)}; // выбирается версия int sum(int, int)
	cout << res1 << endl; // 9

	double res2{ sum(3.3, 6.3, 2.2)}; // выбирается версия double sum(double, double, double)
	cout << res2 << endl; // 11.11
}
int sum(int a, int b)
{
	return a + b;
}
double sum(diuble a, double b)
{
	return a + b + c;
}
------------------------------------------------------------------------------------ Массивы ------------------------------------------------------------------------------------

тип_переменной название_массива[длина_массива];
int numbers[4];

int numbers[4]{}; // инициализировали массив 0 0 0 0
int numbers[4]{1, 2, 3, 4};
int numbers[4]{1, 2}; // 1 2 0 0 
int numbers[4]{1, 2, 3, 4, 5}; // error
int numbers[]{1, 2, 3, 4, 5};

int num1[]{1, 2, 3, 4, 5};
int num2[] = num1; // error

int n = numbers[1]; // индексы


int main()
{
	int numbers[4]{1, 2, 3, 4, 5};
	int first = numbers[0]; // получаем первый элемент
	cout << first << endl; // 1
	numbers[0] = 34; // изменяем значение элемента

	cout << numbers[0] << endl; //34
}
-----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
*/
/*
#include <iostream>

bool hasPlace(int registered, int limit);
int registerOne(int registered);

int main()
{
	const int limit{3};
	int registered{};
	for (int request{}; request < 5; ++request)
	{
		if (!hasPlace(registered, limit))
		{
			std::cout << "No places\n";
			continue;
		}
		registered = registerOne(registered);
		std::cout << "Accepted: " << registered << "\n";
	}
	std::cout << "Total: " << registered << "\n";
	return 0;
}

bool hasPlace(int registered, int limit)
{
	return registered < limit;
}

int registerOne(int registered)
{
	return registered + 1;
}
*/
/*
---------------------------------------------------------------------------------
1. Назначение: модель регистрации с лимитом мест (запись на курс, брони)

2. Функции: 
- Функция hasPlace объявлена в строке 4 (bool hasPlace(int registered, int limit);), определена в строках 22–25 и вызывается в main в строке 12 как hasPlace(registered, limit), она принимает два int текущее число зарегистрированных и лимит и возвращает bool (true, если есть свободное место)
- Функция registerOne объявлена в строке 5 (int registerOne(int registered);), определена в строках 27–30 и вызывается в main в строке 18 как registerOne(registered), она принимает текущее число зарегистрированных и возвращает int новое число после регистрации одного человека
- Почему main может вызывать функции, определенные ниже: в начале файла даны объявления функций, к моменту вызова компилятор уже знает их имя, параметры и тип результата поэтому определение может располагаться ниже: компоновщик найдет его при сборке

4. Предсказание: все пять заявок будут приняты (0-4), итог Total: 4 сообщений No places будет одно, а не ноль: заявок пять, а мест четыре, поэтому пятая заявка при registered = 4 получит отказ
Факт: запросы 1–4 дают Accepted: 1, Accepted: 2, Accepted: 3, Accepted: 4; запрос 5 при registered = 4 No places итог Total: 4, после проверки исходное значение limit{3} восстанавливается

5. Без присваивания registerOne(registered); результат отброшен, registered = 0 всегда: пять раз Accepted: 0, Total: 0
Оператор return registered + 1; формирует результат функции и передает его в точку вызова; без присваивания этот результат теряется, именно присваивание registered =  обеспечивает обновление состояния, после проверки восстанавливается исходная версия с присваиванием
----------------------------------------------------------------------------------

namespace delivery
{
	bool valid_parcel(int zone, double weight);
	double delivery_cost(int zone, double weight, bool urgent);
	void receipt(char customer[], int zone, double weight, bool urgent);
}

int main()
{
	char customer[100]{};
	int zone{};
	double weight{};
	int urgent_int{};

	cout << "Name: " << endl;
	cin >> customer;
	cout << "Zone weight urgent (0/1): " << endl;
	cin >> zone >> weight >> urgent_int;

	if (urgent_int != 0 && urgent_int != 1)
	{
		cout << "Input error" << endl;
		return 1;
	}
	bool urgent = (urgent_int == 1);

	delivery::receipt(customer, zone, weight, urgent);
	cout << "Session finished" << endl;
	return 0;
}

namespace delivery
{
	bool valid_parcel(int zone, double weight)
	{
		if (zone < 1 || zone > 3) return false;
		if (weight <= 0 || weight > 20) return false;
		return true;
	}

	double delivery_cost(int zone, double weight, bool urgent)
	{
		const double base1{ 100 };
		const double base2{ 150 };
		const double base3{ 200 };
		const double perkg{ 20 };
		const double urgentrate{ 1.5 };

		double base{};
		if (zone == 1) base = base1;
		else if (zone == 2) base = base2;
		else if (zone == 3) base = base3;
		else return 0;

		double standard = base + perkg * weight;
		if (urgent) return standard * urgentrate;
		return standard;
	}

	void receipt(char customer[], int zone, double weight, bool urgent)
	{
		if (!valid_parcel(zone, weight))
		{
			cout << "Invalid data" << endl;
			return;
		}

		const double standard = delivery_cost(zone, weight, false);
		const double total = delivery_cost(zone, weight, urgent);

		cout << "Customer: " << customer << endl;
		cout << "Standard: " << standard << endl;
		cout << "Urgent: ";

		if (urgent)
		{
			cout << "true" << endl;
		}
		else
		{
			cout << "false" << endl;
		}

		cout << "Total: " << total << endl;
	}
}
/*
namespace report
{
	void print_value(int value);
	void print_value(double value);
	void print_value(bool value);
}

bool validlvl(double level);
bool charge(double level, int threshold);
double averagelvl(double sum, int count);

int main()
{
	int count{};
	cout << "Count: ";
	cin >> count;

	if (count < 0 || count > 10)
	{
		cout << "Invalid count" << endl;
		return 0;
	}

	int valid{};
	int low{};
	double sum{};

	for (int i = 0; i < count; ++i)
	{
		double level{};
		cout << "Level: ";
		cin >> level;


		if (!validlvl(level))
		{
			cout << "Rejected" << endl;
			continue;
		}

		cout << "Accepted" << endl;
		++valid;
		sum += level;

		if (charge(level, 20))
		{
			++low;
		}
	}

	cout << "Valid: ";
	report::print_value(valid);

	cout << "Low: ";
	report::print_value(low);

	cout << "Average: ";
	if (valid > 0)
	{
		double avg = averagelvl(sum, valid);
		report::print_value(avg);
	}
	else
	{
		cout << "n/a" << endl;
	}

	cout << "Needs charge: ";
	report::print_value(low > 0);

	return 0;
}

bool validlvl(double level)
{
	if (level < 0) return false;
	if (level > 100) return false;
	return true;
}

bool charge(double level, int threshold)
{
	return level < threshold;
}

double averagelvl(double sum, int count)
{
	return sum / count;
}

namespace report
{
	void print_value(int value)
	{
		cout << value << endl;
	}

	void print_value(double value)
	{
		cout << value << endl;
	}

	void print_value(bool value)
	{
		if (value)
		{
			cout << "true" << endl;
		}
		else
		{
			cout << "false" << endl;
		}
	}
}
*/