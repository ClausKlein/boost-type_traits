/*
Copyright 2017 Glen Joseph Fernandes
(glenjofe@gmail.com)

Distributed under the Boost Software License,
Version 1.0. (See accompanying file LICENSE_1_0.txt
or copy at http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOST_TT_NONESUCH_HPP_INCLUDED
#define BOOST_TT_NONESUCH_HPP_INCLUDED

#if defined(BOOST_USE_MODULES) && !defined(BOOST_TYPE_TRAITS_INTERFACE_UNIT)
#ifndef BOOST_IN_MODULE_PURVIEW
import boost.type_traits;
#endif
#else

#include <boost/config.hpp>
#include <boost/type_traits/detail/config.hpp>

namespace boost {

#if !defined(BOOST_NO_CXX11_DELETED_FUNCTIONS)
BOOST_TYPE_TRAITS_MODULE_EXPORT struct nonesuch {
    nonesuch() = delete;
    ~nonesuch() = delete;
    nonesuch(const nonesuch&) = delete;
    void operator=(const nonesuch&) = delete;
};
#else
BOOST_TYPE_TRAITS_MODULE_EXPORT class nonesuch {
    nonesuch();
    ~nonesuch();
    nonesuch(const nonesuch&);
    void operator=(const nonesuch&);
};
#endif

} /* boost */

#endif // #if defined(BOOST_USE_MODULES) ...

#endif
