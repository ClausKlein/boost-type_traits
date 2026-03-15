
//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOST_TT_IS_VOID_HPP_INCLUDED
#define BOOST_TT_IS_VOID_HPP_INCLUDED

#if defined(BOOST_USE_MODULES) && !defined(BOOST_TYPE_TRAITS_INTERFACE_UNIT)
#ifndef BOOST_IN_MODULE_PURVIEW
import boost.type_traits;
#endif
#else

#include <boost/type_traits/integral_constant.hpp>
#include <boost/type_traits/detail/config.hpp>

namespace boost {

BOOST_TYPE_TRAITS_MODULE_EXPORT template <class T>
struct is_void : public false_type {};

template<> struct is_void<void> : public true_type {};
template<> struct is_void<const void> : public true_type{};
template<> struct is_void<const volatile void> : public true_type{};
template<> struct is_void<volatile void> : public true_type{};

} // namespace boost

#endif // #if defined(BOOST_USE_MODULES) ...

#endif // BOOST_TT_IS_VOID_HPP_INCLUDED
