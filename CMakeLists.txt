cmake_minimum_required(VERSION 3.21)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_VISIBILITY_PRESET hidden)

project(SeparateDualIcons VERSION 1.6.0)

set(SOURCES
	src/SDIHelper.cpp
	src/hooks/CharacterColorPage.cpp
	src/hooks/GJBaseGameLayer.cpp
	src/hooks/GJGarageLayer.cpp
	src/hooks/PlayLayer.cpp
	src/hooks/PlayerObject.cpp
	src/hooks/ProfilePage.cpp
)

add_library(${PROJECT_NAME} SHARED ${SOURCES})

target_include_directories(${PROJECT_NAME} PUBLIC include)

if (NOT DEFINED ENV{GEODE_SDK})
    message(FATAL_ERROR "Unable to find Geode SDK! Please define GEODE_SDK environment variable to point to Geode")
else()
    message(STATUS "Found Geode: $ENV{GEODE_SDK}")
endif()

add_subdirectory($ENV{GEODE_SDK} ${CMAKE_CURRENT_BINARY_DIR}/geode)

setup_geode_mod(${PROJECT_NAME})

add_geode_resource_dir("res")
