
//  Copyright (c) 2014 Agustin Berge
//
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.


#ifndef BOOST_TT_IS_FINAL_HPP_INCLUDED
#define BOOST_TT_IS_FINAL_HPP_INCLUDED

#if defined(BOOST_USE_MODULES) && !defined(BOOST_TYPE_TRAITS_INTERFACE_UNIT)
#ifndef BOOST_IN_MODULE_PURVIEW
import boost.type_traits;
#endif
#else

#include <boost/type_traits/intrinsics.hpp>
#include <boost/type_traits/integral_constant.hpp>
#include <boost/type_traits/detail/config.hpp>
#ifdef BOOST_IS_FINAL
#include <boost/type_traits/remove_cv.hpp>
#endif

namespace boost {

#ifdef BOOST_IS_FINAL
BOOST_TYPE_TRAITS_MODULE_EXPORT template <class T> struct is_final : public integral_constant<bool, BOOST_IS_FINAL(T)> {};
#else
BOOST_TYPE_TRAITS_MODULE_EXPORT template <class T> struct is_final : public integral_constant<bool, false> {};
#endif

} // namespace boost

#endif // #if defined(BOOST_USE_MODULES) ...

#endif // BOOST_TT_IS_FINAL_HPP_INCLUDED
