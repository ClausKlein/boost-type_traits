/*
Copyright 2020 Glen Joseph Fernandes
(glenjofe@gmail.com)

Distributed under the Boost Software License,
Version 1.0. (See accompanying file LICENSE_1_0.txt
or copy at http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOST_TT_IS_SCOPED_ENUM_HPP_INCLUDED
#define BOOST_TT_IS_SCOPED_ENUM_HPP_INCLUDED

#if defined(BOOST_USE_MODULES) && !defined(BOOST_TYPE_TRAITS_INTERFACE_UNIT)
#ifndef BOOST_IN_MODULE_PURVIEW
import boost.type_traits;
#endif
#else

#include <boost/type_traits/conjunction.hpp>
#include <boost/type_traits/is_enum.hpp>
#include <boost/type_traits/is_convertible.hpp>
#include <boost/type_traits/negation.hpp>
#include <boost/type_traits/detail/config.hpp>

namespace boost {

BOOST_TYPE_TRAITS_MODULE_EXPORT template<class T>
struct is_scoped_enum
    : conjunction<is_enum<T>, negation<is_convertible<T, int> > >::type { };

} /* boost */

#endif // #if defined(BOOST_USE_MODULES) ...

#endif
