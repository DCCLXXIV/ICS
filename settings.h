#pragma once

#include <iostream>
#include <vector>

#include "test.h"

namespace ICS
{
    using Bit = std::vector<bool>;

    int arg(int argc, char** argv);
    Bit dec_to_bin(int n);
    int bin_to_dec(Bit n);

} // namespace ICS
