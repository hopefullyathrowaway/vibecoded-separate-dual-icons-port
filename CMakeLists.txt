cmake_minimum_required(VERSION 3.21)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

project(SeparateDualIcons VERSION 1.0.0)

include($ENV{GEODE_SDK}/cmake/Geode.cmake)

add_library(${PROJECT_NAME} SHARED
    src/main.cpp
    src/SDIHelper.cpp
    src/hooks/CharacterColorPage.cpp
    src/hooks/ProfilePage.cpp
    src/hooks/PlayerObject.cpp
    src/hooks/GJBaseGameLayer.cpp
    src/hooks/GJGarageLayer.cpp
    src/hooks/PlayLayer.cpp
)

target_include_directories(${PROJECT_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_link_libraries(${PROJECT_NAME} PRIVATE Geode::Geode)

setup_geode_mod(${PROJECT_NAME})
