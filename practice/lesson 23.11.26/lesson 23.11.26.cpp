/*
#include <iostream>

using namespace std;
// ---------------------------------------------------- указатели -----------------------------------------------
int number{ 25 };
int* pnumber{ &number }; //указатель pnumber хранит адрес переменной number

// операция разименования
int main()
{
	int number{ 25 };
	int* pnumber{ &number };
	cout << "Address = " << pnumber << endl;
	cout << "Value = " << *pnumber << endl;

	int n1{ 25 };
	int* pn1{ &n1 }; // указатель pn1 хранит адрес переменой  n1
	int n2{ *pn1 }; //n2 получает значение которое хранится по адресу в pn1
	cout << "n2 = " << n2 << endl; // n2=25

	int x = 10;
	int* px = &x;
	*px = 45;
	cout << "x = " << x << endl; //45
// -------------------------------------------------- null pointer --------------------------------------------
	int* p1{ nullptr };
	int* p2{};
}

//--------------------------------------------------- константный указатель -------------------------------------------

int main()
{
	const int a{ 10 };
	const int* pa{ &a };
	cout << "value=" << *pa << endl; // value=10
	*pa = 22;
	cout << "value=" << *pa << endl; // value=22
	// *pa = 34; // так делать нельзя
}

int main()
{
	const int a{ 10 };
	const int* pa{ &a }; //
	const int b{ 45 };
	pa = &b;              //
	cout << "pa =" << *pa << endl;  // *pa = 45
	cout << "a=" << a << endl;       // a =10  
}

int main()
{
	const int a{ 10 };
	const int* pa{ &a };
	cout << "value=" << *pa << endl; // value=10
	*pa = 22;
	cout << "value=" << *pa << endl; // value=22

	const int b{ 45 };
	// pa = &b; так делать нельзя

	int c{ 10 };
	const int* const pc{ &c };
	// *pc = 22; так делать нельзя

	int d{ 45 };
	// pc = &d; так делать нельзя
}
	*/