# Copyright 2018 Mike Dev
# Copyright 2019 Peter Dimov
# Distributed under the Boost Software License, Version 1.0.
# See accompanying file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt

# We support CMake 3.5, but prefer 3.16 policies and behavior
cmake_minimum_required(VERSION 3.5...3.16)

project(boost_type_traits VERSION "${BOOST_SUPERPROJECT_VERSION}" LANGUAGES CXX)

if (BOOST_USE_MODULES)
  add_library(boost_type_traits STATIC)
  target_sources(boost_type_traits PUBLIC FILE_SET CXX_MODULES BASE_DIRS modules FILES modules/boost_type_traits.cppm)
  set(__scope PUBLIC)

  target_compile_features(boost_type_traits PUBLIC cxx_std_23)
  set_target_properties(boost_type_traits PROPERTIES CXX_MODULE_STD 1)
  target_compile_definitions(boost_type_traits PUBLIC BOOST_USE_MODULES)
else()
  add_library(boost_type_traits INTERFACE)
  set(__scope INTERFACE)
endif()

add_library(Boost::type_traits ALIAS boost_type_traits)

target_include_directories(boost_type_traits ${__scope} include)

target_link_libraries(boost_type_traits
  ${__scope}
    Boost::config
    Boost::static_assert
)
