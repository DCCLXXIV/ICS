#include "clock.h"

#include <iostream>
#include <chrono>
#include <thread>

namespace ICS
{
    Clock::Clock(int clock)
    {
        this->clock = clock;
        this->total_clock_cycles = 0;
    }

    void Clock::run_clock_cycle()
    {
        std::this_thread::sleep_for(std::chrono::milliseconds(clock));
        total_clock_cycles++;
    }

    void Clock::clock_info()
    {
        std::cout << "----------------------" << std::endl;
        std::cout << "Clock set to: " << clock << "ms" << std::endl;
        std::cout << "Frequency is: " << get_freq(clock) << "Hz" << std::endl;
        std::cout << "Total cycles: " << total_clock_cycles << std::endl;
    }

    double Clock::get_freq(int clock)
    {
        return 1 / (static_cast<double>(clock) / 1000);
    }

} // namespace ICS
