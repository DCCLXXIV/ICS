#pragma once

#include <array>
#include <iostream>

#include "test.h"

namespace ICS
{
    using bit_4 = std::array<bool, 4>;
    using bit_8 = std::array<bool, 8>;

    int arg(int argc, char** argv);

} // namespace ICS
