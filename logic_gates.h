#pragma once

#include "settings.h"

namespace ICS
{
    bool BUFFER(const bool& A);

    Bit BUFFER(const Bit& A);

    bool NOT(const bool& A);

    Bit NOT(const Bit& A);

    bool AND(const bool& A, const bool& B);

    Bit AND(const Bit& A, const Bit& B);

    bool OR(const bool& A, const bool& B);

    Bit OR(const Bit& A, const Bit& B);

    bool NAND(const bool& A, const bool& B);

    Bit NAND(const Bit& A, const Bit& B);

    bool NOR(const bool& A, const bool& B);

    Bit NOR(const Bit& A, const Bit& B);

    bool XOR(const bool& A, const bool& B);

    Bit XOR(const Bit& A, const Bit& B);

    bool XNOR(const bool& A, const bool& B);

    Bit XNOR(const Bit& A, const Bit& B);

    bool IMPLY(const bool& A, const bool& B);

    Bit IMPLY(const Bit& A, const Bit& B);

    bool NIMPLY(const bool& A, const bool& B);

    Bit NIMPLY(const Bit& A, const Bit& B);
} // namespace ICS
