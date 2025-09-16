cmake_minimum_required(VERSION 3.10)
project(Matchbox_Client CXX)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(../../raylib ${CMAKE_BINARY_DIR}/raylib_build)

file(GLOB_RECURSE DOMAIN_SOURCES src/domain/*.cpp src/domain/*.hpp)
file(GLOB_RECURSE APP_SOURCES src/application/*.cpp src/application/*.hpp)
file(GLOB_RECURSE INFRASTRUCTURE_SOURCES src/infrastructure/*.cpp src/infrastructure/*.hpp)
file(GLOB_RECURSE PRESENTATION_SOURCES src/presentation/*.cpp src/presentation/*.hpp)

set(SOURCES
    src/main.cpp
    ${DOMAIN_SOURCES}
    ${APP_SOURCES}
    ${INFRASTRUCTURE_SOURCES}
    ${PRESENTATION_SOURCES}
)

add_executable(client ${SOURCES})
target_include_directories(client PRIVATE ${CMAKE_SOURCE_DIR}/src)

find_package(Boost 1.71.0 REQUIRED COMPONENTS system serialization)
if(Boost_FOUND)
    message(STATUS "Boost found. Version: ${Boost_VERSION_STRING}")
    target_link_libraries(client Boost::system Boost::serialization raylib)
else()
    message(FATAL_ERROR "Boost not found!")
endif()