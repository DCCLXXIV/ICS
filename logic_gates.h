#pragma once

namespace ICS
{
    bool BUFFER(const bool& A);

    bool NOT(const bool& A);

    bool AND(const bool& A, const bool& B);

    bool OR(const bool& A, const bool& B);

    bool NAND(const bool& A, const bool& B);

    bool NOR(const bool& A, const bool& B);

    bool XOR(const bool& A, const bool& B);

    bool XNOR(const bool& A, const bool& B);

    bool IMPLY(const bool& A, const bool& B);

    bool NIMPLY(const bool& A, const bool& B);
} // namespace ICS
