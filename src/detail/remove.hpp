#ifndef _REMOVE_HPP_
#define _REMOVE_HPP_

#include <type_traits>

namespace detail
{

template <class T>
struct identity_
{
    using type = T;
};

template<typename T>
struct remove_all : std::conditional_t<
    std::is_pointer_v<T>,
    remove_all<std::remove_pointer_t<T>>,std::conditional_t<std::is_reference_v<T>, remove_all< std::remove_cv_t<std::remove_reference_t<T>>>,identity_<T>>
> {};
    
}

#endif