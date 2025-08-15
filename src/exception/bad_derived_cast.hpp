#ifndef _BAD_DERIVED_CAST_HPP_
#define _BAD_DERIVED_CAST_HPP_

#include <exception>
#include <iostream>

class bad_derived_cast : public std::exception
{
private:

    std::string msg;

public:

bad_derived_cast(std::string const& message) : msg(message) { }
 
virtual const char* what() const throw()
{
return msg.c_str();
}

};


#endif