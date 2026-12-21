#include "logic_gates.h"
#include "test.h"
#include <string>

#include "clock.h"

int main(int argc, char** argv)
{
    if (argc > 1 && std::string(argv[1]) == "--test")
    {
        test();
    }

    ICS::Clock ics_clock(1);

    ics_clock.clock_info();

    int cycles{};

    while (++cycles)
    {
        ics_clock.run_clock_cycle();
    }

    return 0;
}
