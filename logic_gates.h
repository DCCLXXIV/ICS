#pragma once

namespace ICS
{
    bool BUFFER(bool A);

    bool NOT(bool A);

    bool AND(bool A, bool B);

    bool OR(bool A, bool B);

    bool NAND(bool A, bool B);

    bool NOR(bool A, bool B);

    bool XOR(bool A, bool B);

    bool XNOR(bool A, bool B);

    bool IMPLY(bool A, bool B);

    bool NIMPLY(bool A, bool B);
} // namespace ICS
