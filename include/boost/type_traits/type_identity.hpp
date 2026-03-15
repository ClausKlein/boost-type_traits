#ifndef BOOST_TYPE_TRAITS_TYPE_IDENTITY_HPP_INCLUDED
#define BOOST_TYPE_TRAITS_TYPE_IDENTITY_HPP_INCLUDED

#if defined(BOOST_USE_MODULES) && !defined(BOOST_TYPE_TRAITS_INTERFACE_UNIT)
#ifndef BOOST_IN_MODULE_PURVIEW
import boost.type_traits;
#endif
#else

//
//  Copyright 2015 Peter Dimov
//
//  Distributed under the Boost Software License, Version 1.0.
//  See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt
//

#include <boost/config.hpp>
#include <boost/type_traits/detail/config.hpp>

namespace boost
{

BOOST_TYPE_TRAITS_MODULE_EXPORT template<class T> struct type_identity
{
    typedef T type;
};

#if !defined(BOOST_NO_CXX11_TEMPLATE_ALIASES)

BOOST_TYPE_TRAITS_MODULE_EXPORT template <class T> using type_identity_t = typename type_identity<T>::type;

#endif


} // namespace boost

#endif // #if defined(BOOST_USE_MODULES) ...

#endif // #ifndef BOOST_TYPE_TRAITS_TYPE_IDENTITY_HPP_INCLUDED
