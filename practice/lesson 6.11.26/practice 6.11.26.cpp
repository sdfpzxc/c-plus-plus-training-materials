#include <iostream>
#include <string>

using namespace std;

/*
int main() {

	string name;
	string sname;
	string group;
	int age{};
	double exp{};
	bool ready{};
	const int num_of_done_lessons{ 2 };
	int done_tasks{};
	int saved_completed{};

	cout << "Whats ur name & suname?: " << "\n";
	cin >> name >> sname;
	cout << "Gruop?: " << "\n";
	cin >> group;
	cout << "Yr age?: " << "\n";
	cin >> age;
	cout << "Yr time expi?: " << "\n";
	cin >> exp;
	cout << "AR U READY???? ( 1 or 0 ): " << "\n";
	cin >> ready;
	cout << "      " << "\n";

	cout << "STUDENT PROFILE" << "\n";
	cout << "Full Name: " << name << sname << "\n";
	cout << "Age: " << age << "\n";
	cout << "Group: " << group << "\n";
	cout << "-------------------" << "\n";
	cout << "Current lang: C++" << "\n";
	cout << "Experience: " << exp << " years\n";
	cout << "Ready: " << ready << "\n";
	cout << "Lessons: " << num_of_done_lessons << "\n";
	cout << "Completed before: " << done_tasks << "\n";
	done_tasks = 3;
	cout << "Completed after: " << done_tasks << "\n";
	cout << "Saved completed: " << saved_completed << "\n";

	return 0;
}


int main() {

	string name;
	string name_order;
	double price_order{};
	int num_orders{};
	const double total_day{};
	bool status_payment{};
	int service{20};

	cout << "Whats ur name & dish?: " << "\n";
	cin >> name >> name_order;
	cout << "How much portions?: " << "\n";
	cin >> num_orders;
	cout << "Okay price : " << "\n";
	cin >> price_order;

	cout << "Customer: " << name << "\n";
	cout << "Dish: " << name_order << "\n";
	cout << "  " << "\n";
	cout << "CAFE ORDER" << "\n";
	cout << "--------------" << "\n";
	cout << "Customer: " << name << "\n";
	cout << "Dish: " << name_order << "\n";
	cout << "Portion price: " << price_order << " RUB\n";
	cout << "Portions: " << num_orders << "\n";
	const bool subtotal = num_orders * price_order;
	cout << "Subtotal" << subtotal << " RUB\n";
	cout << "Service free: " << service << " RUB\n";
	const bool total = num_orders * price_order + service;
	cout << "Total: " << total << " RUB\n";
	cout << "Paid: " << boolalpha << status_payment << "\n";

	return 0;
}

int main() {

	string name;
	string event;
	int price_ticket{};
	int num_ticket{};
	int issued{};
	bool confirmed{};
	int service{ 25 };

	cout << "Whats ur name?: " << "\n";
	cin >> name;
	cout << "Ticket price: " << "\n";
	cin >> price_ticket;
	cout << "Num of tickets: " << "\n";
	cin >> num_ticket;

	cout << "Participant: " << name <<"\n";
	cout << "Event: Code Meetup" << event <<"\n";
	cout << " " << "\n";
	cout << "IT MEETUP TICKET " << "\n";
	cout << "------------ " << "\n";
	cout << "Organizer: IT Academy" << "\n";
	cout << "Participant: " << name << "\n";
	cout << "Event: \"Code Meetup " <<"\"\n";
	cout << "Ticket price: " << price_ticket<< " RUB\n";
	cout << "Tickets: " << num_ticket << "\n";
	cout << "Service free: " << service << " RUB\n";
	int total = num_ticket * price_ticket + service;
	cout << "Total: " << total << " RUB\n";
	cout << "Issued before: " << issued << "\n";
	cout << "Confirmed before: " << confirmed<< "\n";
	int after_iss{ 3 };
	cout << "Issued after: " << after_iss << "\n";
	bool after_conf{ 1 };
	cout << "Confirmed after: " << after_conf << "\n";
	cout << "Saved issed: " << issued << "\n";

	return 0;
}

*/
// ---------------------------------------------------------------------------------------------------------------------------------------------------------
int main()
{
	string name;
	string sname;
	int tickets{};
	double price{};
	bool discount{};
	const bool bet{ 0.10 };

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