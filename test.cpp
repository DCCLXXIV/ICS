#include <iostream>

#include "logic_gates.h"
#include "settings.h"

void show_arr(std::vector<bool> arr)
{
    std::cout << "[ ";
    for (size_t i = 0; i < arr.size(); i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;
}

namespace ICS
{
    void quick_test()
    {
        Bit A = {1, 0, 0, 1};
        Bit B = {1, 0, 1, 0, 1, 1};

        auto [a, b] = return_resized_bits(A, B);

        show_arr(a);
        show_arr(b);
    }

    void test_logic_gates()
    {
        constexpr bool A = false;
        constexpr bool B = true;

        std::cout << "A: " << A << std::endl;
        std::cout << "B: " << B << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "BUFFER (" << A << ") = " << ICS::BUFFER(A) << std::endl;
        std::cout << "BUFFER (" << B << ") = " << ICS::BUFFER(B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NOT (" << A << ") = " << ICS::NOT(A) << std::endl;
        std::cout << "NOT (" << B << ") = " << ICS::NOT(B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "AND (" << A << ", " << A << ") = " << ICS::AND(A, A) << std::endl;
        std::cout << "AND (" << A << ", " << B << ") = " << ICS::AND(A, B) << std::endl;
        std::cout << "AND (" << B << ", " << A << ") = " << ICS::AND(B, A) << std::endl;
        std::cout << "AND (" << B << ", " << B << ") = " << ICS::AND(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "OR (" << A << ", " << A << ") = " << ICS::OR(A, A) << std::endl;
        std::cout << "OR (" << A << ", " << B << ") = " << ICS::OR(A, B) << std::endl;
        std::cout << "OR (" << B << ", " << A << ") = " << ICS::OR(B, A) << std::endl;
        std::cout << "OR (" << B << ", " << B << ") = " << ICS::OR(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NAND (" << A << ", " << A << ") = " << ICS::NAND(A, A) << std::endl;
        std::cout << "NAND (" << A << ", " << B << ") = " << ICS::NAND(A, B) << std::endl;
        std::cout << "NAND (" << B << ", " << A << ") = " << ICS::NAND(B, A) << std::endl;
        std::cout << "NAND (" << B << ", " << B << ") = " << ICS::NAND(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NOR (" << A << ", " << A << ") = " << ICS::NOR(A, A) << std::endl;
        std::cout << "NOR (" << A << ", " << B << ") = " << ICS::NOR(A, B) << std::endl;
        std::cout << "NOR (" << B << ", " << A << ") = " << ICS::NOR(B, A) << std::endl;
        std::cout << "NOR (" << B << ", " << B << ") = " << ICS::NOR(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "XOR (" << A << ", " << A << ") = " << ICS::XOR(A, A) << std::endl;
        std::cout << "XOR (" << A << ", " << B << ") = " << ICS::XOR(A, B) << std::endl;
        std::cout << "XOR (" << B << ", " << A << ") = " << ICS::XOR(B, A) << std::endl;
        std::cout << "XOR (" << B << ", " << B << ") = " << ICS::XOR(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "XNOR (" << A << ", " << A << ") = " << ICS::XNOR(A, A) << std::endl;
        std::cout << "XNOR (" << A << ", " << B << ") = " << ICS::XNOR(A, B) << std::endl;
        std::cout << "XNOR (" << B << ", " << A << ") = " << ICS::XNOR(B, A) << std::endl;
        std::cout << "XNOR (" << B << ", " << B << ") = " << ICS::XNOR(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "IMPLY (" << A << ", " << A << ") = " << ICS::IMPLY(A, A) << std::endl;
        std::cout << "IMPLY (" << A << ", " << B << ") = " << ICS::IMPLY(A, B) << std::endl;
        std::cout << "IMPLY (" << B << ", " << A << ") = " << ICS::IMPLY(B, A) << std::endl;
        std::cout << "IMPLY (" << B << ", " << B << ") = " << ICS::IMPLY(B, B) << std::endl;

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NIMPLY (" << A << ", " << A << ") = " << ICS::NIMPLY(A, A) << std::endl;
        std::cout << "NIMPLY (" << A << ", " << B << ") = " << ICS::NIMPLY(A, B) << std::endl;
        std::cout << "NIMPLY (" << B << ", " << A << ") = " << ICS::NIMPLY(B, A) << std::endl;
        std::cout << "NIMPLY (" << B << ", " << B << ") = " << ICS::NIMPLY(B, B) << std::endl;
    }

    void test_logic_gates_bit()
    {
        Bit a = {1, 0, 0, 1};
        Bit b = {1, 0, 1, 0, 1, 1};

        show_arr(a);
        show_arr(b);

        std::cout << "\n--------------------" << std::endl;
        std::cout << "BUFFER: " << std::endl;
        show_arr(ICS::BUFFER(b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NOT: " << std::endl;
        show_arr(ICS::NOT(b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "AND: " << std::endl;
        show_arr(ICS::AND(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "OR: " << std::endl;
        show_arr(ICS::OR(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NAND: " << std::endl;
        show_arr(ICS::NAND(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NOR: " << std::endl;
        show_arr(ICS::NOR(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "XOR: " << std::endl;
        show_arr(ICS::XOR(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "XNOR: " << std::endl;
        show_arr(ICS::XNOR(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "IMPLY: " << std::endl;
        show_arr(ICS::IMPLY(a, b));

        std::cout << "\n--------------------" << std::endl;
        std::cout << "NIMPLY: " << std::endl;
        show_arr(ICS::NIMPLY(a, b));
    }

    void test_xor_swap()
    {
        std::cout << "\nCase 1:" << std::endl;

        Bit a{1, 0, 1, 1};
        Bit b{0, 1, 1, 0};

        show_arr(a);
        show_arr(b);

        Bit result{};
        std::cout << "\n--------------------" << std::endl;

        for (int i = 3; i >= 0; i--)
        {
            result[i] = ICS::XOR(a[i], b[i]);
        }

        std::cout << "After XOR" << std::endl;
        show_arr(result);

        std::cout << "\nCase 2:" << std::endl;

        a = {0, 0, 0, 1};
        b = {0, 1, 0, 1};

        show_arr(a);
        show_arr(b);

        result = {};
        std::cout << "\n--------------------" << std::endl;

        for (int i = 3; i >= 0; i--)
        {
            result[i] = ICS::XOR(a[i], b[i]);
        }

        std::cout << "After XOR" << std::endl;
        show_arr(result);
    }

    void test_binary_convertion()
    {
        int a = 11;

        Bit a_bit = dec_to_bin(a);

        show_arr(a_bit);

        int a_bit_conv = bin_to_dec(a_bit);

        std::cout << "\n--------------------" << std::endl;

        std::cout << "Converted value: " << a_bit_conv;

        std::cout << "\n--------------------" << std::endl;

        int b = 531;

        Bit b_bit = dec_to_bin(b);

        show_arr(b_bit);

        int b_bit_conv = bin_to_dec(b_bit);

        std::cout << "\n--------------------" << std::endl;

        std::cout << "Converted value: " << b_bit_conv;

        std::cout << "\n--------------------" << std::endl;
    }

} // namespace ICS
