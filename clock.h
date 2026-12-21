#pragma once

namespace ICS
{
    class Clock
    {
    public:
        Clock(int clock);
        void run_clock_cycle();
        void clock_info();

    private:
        int clock;
        int total_clock_cycles;

        double get_freq(int clock);
    };
} // namespace ICS
