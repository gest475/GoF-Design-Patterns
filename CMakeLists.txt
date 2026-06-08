cmake_minimum_required(VERSION 3.14)
project(GoF-Design-Patterns VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

add_executable(gof_tests test_main.cpp)
add_test(NAME GofRunTests COMMAND gof_tests)

set(CPACK_GENERATOR "DEB")
set(CPACK_PACKAGE_NAME "gof-design-patterns")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")
set(CPACK_PACKAGE_CONTACT "tananaa <tananaa@github.com>")
set(CPACK_DEBIAN_PACKAGE_MAINTAINER "tananaa")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "GoF Design Patterns examples in C++")

install(TARGETS gof_tests DESTINATION bin)
include(CPack)
