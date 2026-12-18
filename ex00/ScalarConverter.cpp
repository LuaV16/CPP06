#include "ScalarConverter.hpp"

const char* ScalarConverter::ImpossibleConversionException::what() const throw()
{
    return ("Type conversion is impossible");
}

void ScalarConverter::convert(std::string str)
{
    // int negativeFlag = 0;
    int pointCounter = 0;
    // if (str == )
    // if (str[0] == '-')
            // negativeFlag = 1;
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
        if (str[i] == 46)
            pointCounter++;
        if ((str[i] == '+' || str[i] == '-') && i == 0)
            continue ;
        if (i == (str.length() - 1) && ((str[i] >= 32 && str[i] <= 47) || (str[i] >= 58 && str[i] <= 126)))
        {
            if (str[i] != 102)
                throw ImpossibleConversionException();
            else
            {
                if (pointCounter == 1)
                {
                    std::cout << "Float" << std::endl;
                    return ;
                }
                else
                    throw ImpossibleConversionException();
            }
        }
        if (i == (str.length() - 1))
        {
            if (pointCounter == 1)
            {
                std::cout << "Double" << std::endl;
                return ;
            }
            else if (pointCounter == 0)
            {
                std::cout << "Int" << std::endl;
                return ;
            }
            else
                throw ImpossibleConversionException();
        }
        if (((str[i] >= 32 && str[i] <= 47) || (str[i] >= 58 && str[i] <= 126)) && str[i] != 46)
            throw ImpossibleConversionException();
    }
}
