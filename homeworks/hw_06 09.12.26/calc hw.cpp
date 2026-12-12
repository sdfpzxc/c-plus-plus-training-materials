#include <iostream>

using Operation = double (*)(double, double);

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

Operation selectOperation(int mode) {
    Operation ops[4] = { add, subtract, multiply, divide };
    if (mode >= 1 && mode <= 4)
        return ops[mode - 1];
    return nullptr;
}

double calculate(double a, double b, Operation op) {
    return op(a, b);
}

void print_fixed(double value) {
    int scaled = static_cast<int>(value * 100.0 + (value >= 0 ? 0.5 : -0.5));
    bool negative = scaled < 0;
    if (negative) scaled = -scaled;

    int intPart = scaled / 100;
    int fracPart = scaled % 100;

    if (negative && (intPart != 0 || fracPart != 0))
        std::cout << '-';

    std::cout << intPart << '.';
    if (fracPart < 10) std::cout << '0';
    std::cout << fracPart;
}

int main() {
    double history[10];
    int historyCount = 0;

    std::cout << "1 - add" << std::endl;
    std::cout << "2 - subtr" << std::endl;
    std::cout << "3 - multiply" << std::endl;
    std::cout << "4 - div" << std::endl;
    std::cout << "5 - history" << std::endl;
    std::cout << "0 - exit" << std::endl;

    int mode;
    while (std::cin >> mode) {
        if (mode == 0) {
            std::cout << "bye" << std::endl;
            break;
        }

        if (mode == 5) {
            if (historyCount == 0) {
                std::cout << "empty" << std::endl;
            }
            else {
                double* p = history;
                for (int i = 0; i < historyCount; ++i, ++p) {
                    print_fixed(*p);
                    std::cout << ' ';
                }
                std::cout << std::endl;
            }
            continue;
        }

        Operation op = selectOperation(mode);
        if (op == nullptr) {
            std::cout << "invalid command" << std::endl;
            continue;
        }

        double a, b;
        if (!(std::cin >> a >> b))
            break;

        if (mode == 4 && b == 0.0) {
            std::cout << "div by zero" << std::endl;
            continue;
        }

        double result = calculate(a, b, op);
        std::cout << "result: ";
        print_fixed(result);
        std::cout << std::endl;

        if (historyCount < 10) {
            history[historyCount++] = result;
        }
    }

    return 0;
}