#include "logic_gates.h"

namespace ICS
{
    bool BUFFER(const bool& A)
    {
        return A;
    }

    bool NOT(const bool& A)
    {
        return !A;
    }

    bool AND(const bool& A, const bool& B)
    {
        return A && B;
    }

    bool OR(const bool& A, const bool& B)
    {
        return A || B;
    }

    bool NAND(const bool& A, const bool& B)
    {
        return !(A && B);
    }

    bool NOR(const bool& A, const bool& B)
    {
        return !(A || B);
    }

    bool XOR(const bool& A, const bool& B)
    {
        return A != B;
    }

    bool XNOR(const bool& A, const bool& B)
    {
        return A == B;
    }

    bool IMPLY(const bool& A, const bool& B)
    {
        return !A || B;
    }

    bool NIMPLY(const bool& A, const bool& B)
    {
        return A && !B;
    }
} // namespace ICS
