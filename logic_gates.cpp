#include "logic_gates.h"

namespace ICS
{
    bool BUFFER(bool A)
    {
        return A;
    }

    bool NOT(bool A)
    {
        return !A;
    }

    bool AND(bool A, bool B)
    {
        return A && B;
    }

    bool OR(bool A, bool B)
    {
        return A || B;
    }

    bool NAND(bool A, bool B)
    {
        return !AND(A, B);
    }

    bool NOR(bool A, bool B)
    {
        return !OR(A, B);
    }

    bool XOR(bool A, bool B)
    {
        return A ^ B;
    }

    bool XNOR(bool A, bool B)
    {
        return !XOR(A, B);
    }

    bool IMPLY(bool A, bool B)
    {
        return OR(!A, B);
    }

    bool NIMPLY(bool A, bool B)
    {
        return AND(A, !B);
    }
} // namespace ICS
