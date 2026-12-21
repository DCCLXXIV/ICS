#include "settings.h"
#include "test.h"

#include <algorithm>
#include <string>

namespace ICS
{
    int arg(int argc, char** argv)
    {
        if (argc > 1 && std::string(argv[1]) == "--help")
        {
            std::cout << "\n--------------------" << std::endl;
            std::cout << argv[0] << " without any flag runs program" << std::endl;
            std::cout << argv[0] << " --quick_test                 | it's hard to tell what is the reason" << std::endl;
            std::cout << argv[0] << " --test_logic_gates           | run tests for basic logic gates" << std::endl;
            std::cout << argv[0] << " --test_logic_gates_bit       | run tests for basic logic gates but whole bits"
                      << std::endl;
            std::cout << argv[0] << " --test_xor_swap              | run tests for xor swap" << std::endl;
            std::cout << argv[0]
                      << " --test_binary_convertion     | run tests for convertion beetween decimal and binary"
                      << std::endl;

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--quick_test")
        {
            ICS::quick_test();

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--test_logic_gates")
        {
            ICS::test_logic_gates();

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--test_logic_gates_bit")
        {
            ICS::test_logic_gates_bit();

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--test_xor_swap")
        {
            ICS::test_xor_swap();

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--test_binary_convertion")
        {
            ICS::test_binary_convertion();

            return 1;
        }
        else
        {
            std::cout << "Invalid argument: " << argv[1] << std::endl;
            std::cout << "Running normal instance..." << std::endl;

            return 0;
        }

        return 0;
    }

    Bit dec_to_bin(int n)
    {
        Bit number{};

        if (n == 0)
        {
            number = {0};
            return number;
        }

        while (n > 0)
        {
            number.push_back(n % 2);
            n /= 2;
        }

        std::reverse(number.begin(), number.end());

        return number;
    }

    int bin_to_dec(Bit n)
    {
        int dec_val = 0;
        int base = 1;

        for (int i = n.size() - 1; i >= 0; i--)
        {
            if (n[i] == 1)
                dec_val += base;

            base *= 2;
        }

        std::string val;
        val += std::to_string(dec_val);

        return std::stoi(val);
    }

    Bit resize_Bit_to_bigger(Bit n, size_t len)
    {
        Bit temp(len, 0);
        std::copy(n.begin(), n.end(), temp.end() - n.size());
        return temp;
    }

    std::tuple<Bit, Bit> return_resized_bits(const Bit& A, const Bit& B)
    {
        size_t max_len = std::max(A.size(), B.size());

        return {resize_Bit_to_bigger(A, max_len), resize_Bit_to_bigger(B, max_len)};
    }
} // namespace ICS
