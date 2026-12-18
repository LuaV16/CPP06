#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <iostream>
# include <exception>

class ScalarConverter {
    public:
        class ImpossibleConversionException : public std::exception {
            public:
                const char* what() const throw();
        };


        static void convert(std::string str);
};

#endif