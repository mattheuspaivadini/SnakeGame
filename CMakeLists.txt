cmake_minimum_required(VERSION 4.0)
project(MineBombs)
include(FetchContent)
set(CMAKE_CXX_STANDARD 17)
FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG main
)

FetchContent_Declare(SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.0.2
        GIT_SHALLOW ON
        EXCLUDE_FROM_ALL
        SYSTEM)
FetchContent_MakeAvailable(SFML)

add_executable(MineBombs main.cpp)
target_link_libraries(MineBombs
        SFML::Graphics
)