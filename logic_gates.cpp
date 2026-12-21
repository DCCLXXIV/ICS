#include "logic_gates.h"
#include "settings.h"

namespace ICS
{
    bool BUFFER(const bool& A)
    {
        return A;
    }

    Bit BUFFER(const Bit& A)
    {
        return A;
    }

    bool NOT(const bool& A)
    {
        return !A;
    }

    Bit NOT(const Bit& A)
    {
        Bit temp{};
        for (size_t i = 0; i < A.size(); i++)
        {
            temp.push_back(!A[i]);
        }

        return temp;
    }

    bool AND(const bool& A, const bool& B)
    {
        return A && B;
    }

    Bit AND(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(a[i] && b[i]);
        }

        return temp;
    }

    bool OR(const bool& A, const bool& B)
    {
        return A || B;
    }

    Bit OR(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(a[i] || b[i]);
        }

        return temp;
    }

    bool NAND(const bool& A, const bool& B)
    {
        return !(A && B);
    }

    Bit NAND(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(!(a[i] && b[i]));
        }

        return temp;
    }

    bool NOR(const bool& A, const bool& B)
    {
        return !(A || B);
    }

    Bit NOR(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(!(a[i] || b[i]));
        }

        return temp;
    }

    bool XOR(const bool& A, const bool& B)
    {
        return A != B;
    }

    Bit XOR(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(a[i] != b[i]);
        }

        return temp;
    }

    bool XNOR(const bool& A, const bool& B)
    {
        return A == B;
    }

    Bit XNOR(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(a[i] == b[i]);
        }

        return temp;
    }

    bool IMPLY(const bool& A, const bool& B)
    {
        return !A || B;
    }

    Bit IMPLY(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(!a[i] || b[i]);
        }

        return temp;
    }

    bool NIMPLY(const bool& A, const bool& B)
    {
        return A && !B;
    }

    Bit NIMPLY(const Bit& A, const Bit& B)
    {
        auto [a, b] = return_resized_bits(A, B);

        Bit temp{};
        for (size_t i = 0; i < a.size(); i++)
        {
            temp.push_back(a[i] && !b[i]);
        }

        return temp;
    }
} // namespace ICS
