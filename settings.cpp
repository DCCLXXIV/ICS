#include "settings.h"

namespace ICS
{
    int arg(int argc, char** argv)
    {
        if (argc > 1 && std::string(argv[1]) == "--help")
        {
            std::cout << "\n--------------------" << std::endl;
            std::cout << argv[0] << " without any flag runs program" << std::endl;
            std::cout << argv[0] << " --test_logic_gates | run tests for basic logic gates" << std::endl;
            std::cout << argv[0] << " --test_xor_swap    | run tests for xor swap" << std::endl;

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--test_logic_gates")
        {
            ICS::test_logic_gates();

            return 1;
        }
        else if (argc > 1 && std::string(argv[1]) == "--test_xor_swap")
        {
            ICS::test_xor_swap();

            return 1;
        }

        return 0;
    }

} // namespace ICS
