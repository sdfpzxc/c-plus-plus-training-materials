#include <iostream>

using namespace std;

/*
// task 1 ----------------------------------------------------------------------------------
Прочитайте имя заказчика целой строкой, затем количество наклеек и цену одной наклейки.Рассчитайте стоимость заказа.
Что должно получиться
Имя — std::string, количество — int от 0 до 100, цена — double больше 0 и не больше 5000.
При ошибке чтения : Input error и код 1. При нарушении диапазонов : Invalid data и код 0.
Для допустимых данных печатайте две строки Customer : имя и Total : стоимость.Строка имени используется только для ввода и вывода.
Вход передаётся целиком перед запуском.Дополнительные приглашения к вводу не нужны.

#include <iostream>
#include <string>

int main() {
    std::string customer;
    int count;
    double price;

    std::getline(std::cin, customer);

    std::cin >> count >> price;

    if (!std::cin) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    if (count < 0 || count > 100 || price <= 0 || price > 5000) {
        std::cout << "Invalid data" << std::endl;
        return 0;
    }

    std::cout << "Customer: " << customer << std::endl;
    std::cout << "Total: " << count * price << std::endl;

    return 0;
}

// task 2 ------------------------------------------------------------------------------------------
Напишите функцию fullBoxes: она возвращает число полностью заполненных упаковок при заданном количестве предметов и вместимости.
Что должно получиться
Сигнатура: int fullBoxes(int items, int capacity). Параметры передаются по значению.
Входы функции: items от 0 до 1000, capacity от 1 до 100. Проверка некорректных входов здесь не требуется.
Разместите объявление до main, определение после main. Консольный ввод и вывод внутри функции не используются.
Автопроверка сама вызывает функцию. Для ручного запуска можно добавить чтение двух чисел и вывод результата в main

#include <iostream>
#include <string>

int fullBoxes(int items, int capacity);

int main()
{
    int items, capacity;
    std::cin >> items >> capacity;

    std::cout << fullBoxes(items, capacity) << std::endl;

    return 0;
}

int fullBoxes(int items, int capacity)
{
    return items / capacity;
}

// task 3 -----------------------------------------------------------------------------------------
Тариф задан в рублях за кубический метр. Функция получает расход в литрах и тариф и возвращает стоимость.
Что должно получиться
Сигнатура: double waterCost(double liters, double rate). В одном кубическом метре 1000 литров.
Оба входа допустимы и неотрицательны. Сохраните дробную часть результата.
Функция выполняет вычисление через параметры и return. Объявление до main, определение после main.
Автопроверка вызывает функцию напрямую. Для собственного запуска добавьте вызов в main.

#include <iostream>
#include <string>

double waterCost(double liters, double rate);

int main()
{
    double liters, rate;
    std::cin >> liters >> rate;

    std::cout << waterCost(liters, rate) << std::endl;

    return 0;
}

double waterCost(double liters, double rate)
{
    return (liters / 1000.0) * rate;
}

// task 4 -----------------------------------------------------------------------------------------
С 16 лет участник допускается самостоятельно. В возрасте 12–15 лет требуется разрешение. До 12 лет участие запрещено.
Что должно получиться
Сигнатура: bool mayAttend(int age, bool permission). Возраст допустим: 0–100.
Разрешение передаётся логическим параметром. Каждый вызов получает два аргумента.
Функция возвращает bool. Вывод в ней не используется.

#include <iostream>
#include <string>

bool mayAttend(int age, bool permission);

int main()
{
    int age;
    bool permission;
    std::cin >> age >> permission;

    std::cout << mayAttend(age, permission) << std::endl;

    return 0;
}

bool mayAttend(int age, bool permission)
{
    if (age >= 16) {
        return true;
    }
    if (age >= 12) {
        return permission;
    }
    return false;
}

// task 5 --------------------------------------------------------------------------------------------
Прочитайте количество попыток пополнения и затем суммы. Учтите только допустимые суммы и выведите число принятых пополнений и общий итог.
Что должно получиться
Количество — int от 0 до 8. Сумма — double, допустима при значении больше 0 и не больше 5000.
Выполните ровно заданное число чтений. Недопустимая сумма занимает попытку и пропускается через continue.
Счётчик принятых и общую сумму объявите перед циклом. Каждое показание обрабатывается сразу.
Выведите только Accepted: число и Total: сумма. При количестве вне диапазона: Invalid count. При ошибке любого чтения: Input error, код 1, итоговые строки отсутствуют

#include <iostream>

int main() {
    int count;
    std::cin >> count;

    if (!std::cin) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    if (count < 0 || count > 8) {
        std::cout << "Invalid count" << std::endl;
        return 0;
    }

    int accepted = 0;
    double total = 0.0;

    for (int i = 0; i < count; i++) {
        double sum;
        std::cin >> sum;

        if (!std::cin) {
            std::cout << "Input error" << std::endl;
            return 1;
        }

        if (sum <= 0 || sum > 5000) {
            continue;
        }

        accepted++;
        total += sum;
    }

    std::cout << "Accepted: " << accepted << std::endl;
    std::cout << "Total: " << total << std::endl;

    return 0;
}


// task 6 --------------------------------------------------------------------------------------------
Функция получает верхнюю границу и шаг. Найдите сумму положительных чисел, кратных шагу и не превышающих границу.
Что должно получиться
Сигнатура: int sumMultiples(int limit, int step). Допустимые входы: limit от 0 до 50, step от 1 до 10.
Используйте цикл. Сумма хранится в локальной переменной функции. Если подходящих чисел нет, результат равен 0.
Функция возвращает int; консольный ввод и вывод внутри неё не используются.

#include <iostream>

int sumMultiples(int limit, int step);

int main()
{
    int limit, step;
    std::cin >> limit >> step;
    std::cout << sumMultiples(limit, step) << std::endl;
    return 0;
}

int sumMultiples(int limit, int step)
{
    int sum = 0;
    for (int i = 1; i <= limit; i++) {
        if (i % step == 0) {
            sum += i;
        }
    }
    return sum;
}

// task 7 ----------------------------------------------------------------------------------------------
Прочитайте программу и объясните, какую практическую задачу она решает. Сохраните ответы в полях ниже.
Что должно получиться
Назовите понятную реальную ситуацию. Объясните, какую величину ограничивает программа.
Предскажите число Accepted и Rejected и конечное значение Inside. Обоснуйте ответ.
Объясните, где доступны inside, capacity и attempt, и почему результат advance сохраняется присваиванием.
Ответы сохраняются и попадают в отчёт. Содержательную часть разбирает и оценивает преподаватель.

#include <iostream>
namespace hall
{
    bool isPossible(int inside, int capacity);
    int advance(int inside);
}
int main()
{
    int inside{};
    const int capacity{2};
    for (int attempt{}; attempt < 4; ++attempt)
    {
        if (!hall::isPossible(inside, capacity))
        {
            std::cout << "Rejected\n";
            continue;
        }
        inside = hall::advance(inside);
        std::cout << "Accepted\n";
    }
    std::cout << "Inside: " << inside << "\n";
    return 0;
}
namespace hall
{
    bool isPossible(int inside, int capacity) { return inside < capacity; }
    int advance(int inside) { return inside + 1; }
}

// task 8 --------------------------------------------------------------------------------------------
В программе нарушены правила return. Исправьте определения advance и showState, сохранив объявления и поведение main.
Что должно получиться
audit::advance возвращает переданный count плюс один. Параметр передаётся по значению.
audit::showState имеет тип void: при отрицательном числе печатает Invalid и сразу завершает вызов. Для остальных чисел печатает Count: число.
После вызова showState main продолжает работу и печатает Done. Исправьте все ошибки возврата.
Проверяются отдельные функции через их интерфейсы; объявление и определение должны совпадать.

#include <iostream>

namespace audit
{
    int advance(int count);
    void showState(int count);
}

int main()
{
    int count{};
    if (!(std::cin >> count)) { std::cout << "Input error\n"; return 1; }
    if (count >= 0) { count = audit::advance(count); }
    audit::showState(count);
    std::cout << "Done\n";
    return 0;
}

namespace audit
{
    int advance(int count)
    {
        return count + 1;
    }

    void showState(int count)
    {
        if (count < 0)
        {
            std::cout << "Invalid\n";
            return;
        }
        std::cout << "Count: " << count << "\n";
    }
}

// task 9 ----------------------------------------------------------------------------------------------------
Создайте вычислительную часть пункта проката. Три вида оборудования имеют почасовые тарифы 100, 150 и 250 рублей. Участнику клуба предоставляется скидка 10% на весь заказ.
Что должно получиться
В namespace rental объявите bool validOrder(int item, int hours) и double orderCost(int item, int hours, bool member).
Допустимы item от 1 до 3 и hours от 1 до 12 включительно. validOrder возвращает результат проверки.
orderCost вызывается для допустимого заказа, возвращает тариф × число часов с учётом скидки. Ставки и коэффициент скидки оформите константами внутри функции.
Все параметры передаются по значению и явно при каждом вызове. В этих функциях ввод и вывод не используются

#include <iostream>
#include <string>

namespace rental
{
    bool validOrder(int item, int hours);
    double orderCost(int item, int hours, bool member);
    void printReceipt(int item, int hours, bool member);
}

int main()
{
    int item, hours, memberInput;

    if (!(std::cin >> item >> hours >> memberInput)) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    bool member = (memberInput == 1);

    rental::printReceipt(item, hours, member);

    std::cout << "Ready" << std::endl;

    return 0;
}

namespace rental
{
    bool validOrder(int item, int hours)
    {
        return item >= 1 && item <= 3 && hours >= 1 && hours <= 12;
    }

    double orderCost(int item, int hours, bool member)
    {
        const double rate1 = 100.0;
        const double rate2 = 150.0;
        const double rate3 = 250.0;
        const double discount = 0.1;

        double rate = 0.0;
        if (item == 1) rate = rate1;
        else if (item == 2) rate = rate2;
        else if (item == 3) rate = rate3;

        double total = rate * hours;

        if (member) {
            total = total * (1.0 - discount);
        }

        return total;
    }

    void printReceipt(int item, int hours, bool member)
    {
        if (!validOrder(item, hours)) {
            std::cout << "Invalid order" << std::endl;
            return;
        }

        double cost = orderCost(item, hours, member);
        std::cout << "Cost: " << cost << std::endl;

        std::cout << "Member: " << (member ? "true" : "false") << std::endl;
    }
}

// task 10 ----------------------------------------------------------------------------------------------------------------------
Завершите приложение пункта проката: несколько заказов за запуск, итоговые счётчики и три перегрузки вывода. Используйте собственные функции этапов 4.1–4.2.
Что должно получиться
Сначала main читает имя целой строкой и выводит Customer: имя. Далее читает команды в цикле: 1 — заказ, 0 — завершение, прочие — Unknown command и следующий шаг.
После команды 1 читаются item, hours и member (0/1). Вызовите rental::printReceipt. Допустимый заказ увеличивает Orders и Revenue; недопустимый выводит Invalid order и сохраняет итоги.
При команде 0 выведите Orders: количество и Revenue: сумма. В этой версии после квитанции Ready не печатается.
Добавьте namespace report и void printValue с одним параметром в трёх перегрузках: int, double, bool. Каждая печатает только значение и перевод строки; bool — словами true/false.
Используйте эти перегрузки для цены, членства, количества заказов и выручки. Счётчик int и сумма double объявляются в main перед циклом.
При ошибке чтения любого поля: Input error и код 1 до итогов. Уже напечатанные строки остаются. Завершайте набор команд числом 0.
Объявления функций размещаются перед main, определения после. Все параметры по значению. Строка только вводится и выводится. Кнопка «Взять мой код 4.2» переносит ваш код для доработки.

*/