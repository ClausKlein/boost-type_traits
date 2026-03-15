//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOST_TYPE_TRAITS_IS_FLOAT_HPP_INCLUDED
#define BOOST_TYPE_TRAITS_IS_FLOAT_HPP_INCLUDED

#if defined(BOOST_USE_MODULES) && !defined(BOOST_TYPE_TRAITS_INTERFACE_UNIT)
#ifndef BOOST_IN_MODULE_PURVIEW
import boost.type_traits;
#endif
#else

// should be the last #include
#include <boost/type_traits/is_floating_point.hpp>
#include <boost/type_traits/detail/config.hpp>

namespace boost {

//* is a type T a floating-point type described in the standard (3.9.1p8)
   BOOST_TYPE_TRAITS_MODULE_EXPORT template <class T> struct is_float : public is_floating_point<T> {};
} // namespace boost

#endif // #if defined(BOOST_USE_MODULES) ...

#endif // BOOST_TYPE_TRAITS_IS_FLOAT_HPP_INCLUDED
