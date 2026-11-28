project(SlopeCraft_MCDataVersion LANGUAGES C CXX)

add_library(MCDataVersion STATIC
    MCDataVersion.h
    MCDataVersion.cpp
    parse_game_version.hpp
)

find_package(magic_enum REQUIRED CONFIG)
find_package(Boost COMPONENTS regex REQUIRED CONFIG)

target_link_libraries(MCDataVersion PUBLIC
    magic_enum::magic_enum
    Boost::regex
)
target_compile_features(MCDataVersion PRIVATE cxx_std_23)
target_include_directories(MCDataVersion INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(test_format_data_version test_format_data_version.cpp)
target_link_libraries(test_format_data_version PRIVATE MCDataVersion)
add_test(NAME test_format_data_version
    COMMAND test_format_data_version
    WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
)