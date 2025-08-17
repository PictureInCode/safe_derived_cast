#ifndef _EQUAL_TYPEID_HPP_
#define _EQUAL_TYPEID_HPP_

#include <type_traits>
#include <typeinfo>

namespace detail
{

    template <class T, class U>
    struct is_equal_typeid 
    {
        constexpr explicit is_equal_typeid(T t)
        {
            if constexpr (std::is_pointer<T>::value)
            {
                value = typeid(U) == typeid(*t);
            }
            else
            {
                value = typeid(U) == typeid(t);
            }
        }

        bool value = false;
    };


}


#endif