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
    std::tuple<Bit, Bit> return_resized_bits(const Bit& A, const Bit& B);
} // namespace ICS
