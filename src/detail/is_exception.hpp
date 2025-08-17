#ifndef _IS_EXCEPTION_HPP_
#define _IS_EXCEPTION_HPP_

#include <type_traits>
#include "remove.hpp"

namespace detail
{

    template <class T, class U>
    struct is_UB : std::integral_constant<bool, ((std::is_lvalue_reference<U>::value || std::is_rvalue_reference<U>::value) && std::is_pointer<T>::value) > {};

    template <class T, class U>
    struct is_not_polymorphic : std::integral_constant<bool , !(std::is_base_of< typename detail::remove_all<T>::type, typename detail::remove_all<U>::type >::value) > {};


}


#endif