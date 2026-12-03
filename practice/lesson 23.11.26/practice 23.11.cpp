/*
* #include <iostream>

int g_moisture{0};
bool g_valveOpen{false};
int g_operations{0};
int g_waterUsed{0};

int main()
{
    std::cout << "Moisture: ";
    if (!(std::cin >> g_moisture))
    {
        std::cout << "Input error\n";
        return 1;
    }
    if (g_moisture < 0 || g_moisture > 100)
    {
        std::cout << "Invalid moisture\n";
        return 2;
    }

    std::cout << std::boolalpha;
    while (g_operations < 8)
    {
        int code{0};
        std::cout << "Action 0/1/2/3/4: ";
        if (!(std::cin >> code))
        {
            std::cout << "Input error\n";
            return 1;
        }

        if (code == 0)
        {
            break;
        }
        else if (code == 1)
        {
            ++g_operations;
            std::cout << "Status\n";
            std::cout << "Valve open: " << g_valveOpen << "\n";
            std::cout << "Moisture: " << g_moisture << "%\n";
            std::cout << "Water used: " << g_waterUsed << " L\n";
        }
        else if (code == 2)
        {
            if (g_valveOpen)
            {
                std::cout << "Open denied\n";
            }
            else if (g_moisture < 60)
            {
                std::cout << "Open denied\n";
            }
            else
            {
                g_valveOpen = true;
                ++g_operations;
                std::cout << "Valve opened\n";
                std::cout << "Valve open: " << g_valveOpen << "\n";
                std::cout << "Moisture: " << g_moisture << "%\n";
                std::cout << "Water used: " << g_waterUsed << " L\n";
            }
        }
        else if (code == 3)
        {
            g_valveOpen = false;
            ++g_operations;
            std::cout << "Valve closed\n";
            std::cout << "Valve open: " << g_valveOpen << "\n";
            std::cout << "Moisture: " << g_moisture << "%\n";
            std::cout << "Water used: " << g_waterUsed << " L\n";
        }
        else if (code == 4)
        {
            if (g_valveOpen)
            {
                std::cout << "Pulse denied\n";
            }
            else if (g_moisture < 85)
            {
                std::cout << "Pulse denied\n";
            }
            else
            {
                g_moisture += 20;
                if (g_moisture > 100)
                {
                    g_moisture = 100;
                }
                g_waterUsed += 5;
                ++g_operations;
                std::cout << "Pulse completed\n";
                std::cout << "Valve open: " << g_valveOpen << "\n";
                std::cout << "Moisture: " << g_moisture << "%\n";
                std::cout << "Water used: " << g_waterUsed << " L\n";
            }
        }
        else
        {
            std::cout << "Unknown action\n";
        }
    }

    std::cout << "Operations: " << g_operations << "\n";
    std::cout << "Total water: " << g_waterUsed << " L\n";
    return 0;
}
*/
// -------------------------------------------------------------

#include <iostream>

void printStatus(bool valve, int moisture, int water) {
    std::cout << "Valve open: " << std::boolalpha << valve << "\n";
    std::cout << "Moisture: " << moisture << "%\n";
    std::cout << "Water used: " << water << " L\n";
}

int main() {
    int moisture, ops = 0, water = 0;
    bool valve = false;

    constexpr int EXIT = 0, STATUS = 1, OPEN = 2, CLOSE = 3, PULSE = 4;

    std::cout << "Moisture: ";
    if (!(std::cin >> moisture)) return 1;
    if (moisture < 0 || moisture > 100) return 2;

    while (ops < 8) {
        int code;
        std::cout << "Action 0/1/2/3/4: ";
        if (!(std::cin >> code)) return 1;

        if (code == EXIT) break;

        if (code == STATUS) {
            ++ops;
            std::cout << "Status\n";
            printStatus(valve, moisture, water);
        }
        else if (code == OPEN) {
            if (valve || moisture >= 60) {
                std::cout << "Open denied\n";
            }
            else {
                valve = true;
                ++ops;
                std::cout << "Valve opened\n";
                printStatus(valve, moisture, water);
            }
        }
        else if (code == CLOSE) {
            valve = false;
            ++ops;
            std::cout << "Valve closed\n";
            printStatus(valve, moisture, water);
        }
        else if (code == PULSE) {
            if (valve || moisture >= 85) {
                std::cout << "Pulse denied\n";
            }
            else {
                moisture += 20;
                if (moisture > 100) {
                    moisture = 100;
                }
                water += 5;
                ++ops;
                std::cout << "Pulse completed\n";
                printStatus(valve, moisture, water);
            }
        }
        else {
            std::cout << "Unknown action\n";
        }
    }

    std::cout << "Operations: " << ops << "\n";
    std::cout << "Total water: " << water << " L\n";
    return 0;
}