#include "test.h"
#include <iostream>
#include <string>
#include <chrono>
#include <thread>

int main(int argc, char** argv)
{
    int clock{100};
    double freq = 1 / static_cast<double>(clock);
    int cycles{};

    if (argc > 1 && std::string(argv[1]) == "--test")
    {
        test();
    }

    std::cout << "Clock set to: " << clock << "ms" << std::endl;
    std::cout << "Frequency is: " << freq << "Hz" << std::endl;
    std::cout << "cycles initialized with: " << cycles << std::endl;

    while (cycles < 10)
    {
        std::this_thread::sleep_for(std::chrono::milliseconds(clock));
        std::cout << "waited " << ++cycles << std::endl;
    }

    std::cout << "cycles made: " << cycles << " in " << static_cast<double>(clock) / 1000 * cycles << "s" << std::endl;

    return 0;
}
