#ifndef _IS_EXCEPTION_HPP_
#define _IS_EXCEPTION_HPP_

#include <type_traits>

namespace detail
{

    template <class T, class U>
    struct is_UB : std::integral_constant<bool, ((is_lvalue_reference<U>::value || is_rvalue_reference<U>::value) && is_pointer<T>::value) > {};

    template <class T, class U>
    struct is_not_polymorphic : std::integral_constant<bool , (!(std::is_base_of< typename remove_all<T>::type, typename remove_all<U>::type >::value)) > {};


}


#endif