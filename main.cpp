#include "clock.h"
#include "settings.h"

int main(int argc, char** argv)
{
    if (int res = ICS::arg(argc, argv))
        if (res != 0)
            return res;

    ICS::Clock ics_clock(100);

    ics_clock.clock_info();

    return 0;
}
