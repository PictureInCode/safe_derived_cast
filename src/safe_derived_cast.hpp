#ifndef _SAFE_DERIVED_CAST_HPP_
#define _SAFE_DERIVED_CAST_HPP_

#include "detail/equal_typeid.hpp"
#include "detail/is_exception.hpp"
#include "detail/remove.hpp"
#include "exception/bad_derived_cast.hpp"
#include <type_traits>

template < class T, class U >
T safe_derived_cast(U&& obj)
{

    using T_clear = typename detail::remove_all<T>::type;

    if constexpr(std::is_same<U,T>::value)
        return obj;

    if constexpr(detail::is_UB<U,T>::value)
        throw bad_derived_cast("This transformation has UB");

    if constexpr(detail::is_not_polymorphic<U,T>::value)
        throw bad_derived_cast("class T is not a descendant of class U");

    if (detail::is_equal_typeid<U, T_clear>(obj).value)
    {
        return reinterpret_cast<T>(obj);
    }
    else
    {
        throw bad_derived_cast("cannot be converted");
    }
    
}



#endif