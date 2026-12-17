#include "ScalarConverter.hpp"

void ScalarConverter::convert(std::string str)
{
    int negativeFlag = 0;

    if (str == )

    for (long unsigned int i = 0; i < str.length(); i++)
    {
        if (str.length() == 1)
        {
            if (str[i] >= 32 && str[i] <= 126)
            {
                if (!(str[i] >= 48 && str[i] <= 57))
                {
                    std::cout << "Char" << std::endl;
                    return ;
                }
            }
        }
        if ((str[i] == '+' || str[i] == '-') && i != 0)
        {
            std::cout << "Error. Type conversion is impossible." << std::endl;
            return ;
        }
        else if (str[i] == '-')
            negativeFlag = 1;
        if (str[i] >= 32 && str[i] <= 126)
        {
            if (str[i] != 102 || str[i + 1])
            {
                std::cout << "Error. Type conversion is impossible." << std::endl;
                return ;
            }
            else
            {
                // Check float
                
            }
        }
    }
}
