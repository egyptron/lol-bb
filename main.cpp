#include <iostream>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    // Make sure UTF-8 output shows up correctly in the Windows console.
    SetConsoleOutputCP(CP_UTF8);
#endif

    std::cout << "Hello from lol-bb!\n";
    std::cout << "Running on Windows? " <<
#ifdef _WIN32
        "yes!"
#else
        "no (but it still works)"
#endif
        << "\n";

    std::string name;
    std::cout << "What's your name? ";
    if (std::getline(std::cin, name) && !name.empty()) {
        std::cout << "Hey " << name << ", welcome to lol-bb!\n";
    }

#ifdef _WIN32
    std::cout << "Press Enter to exit...";
    std::cin.get();
#endif

    return 0;
}
