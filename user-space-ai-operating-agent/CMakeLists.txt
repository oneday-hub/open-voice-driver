# Responsibility: Configure the C++20 application, shared core library, and optional tests.
cmake_minimum_required(VERSION 3.20)

project(
    UserSpaceAIOperatingAgent
    VERSION 0.1.0
    DESCRIPTION "User-space AI operating agent foundation"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(usaia_core
    src/actions/action_result.cpp
    src/core/parser.cpp
    src/core/router.cpp
    src/platform/windows/windows_executor.cpp
    src/policy/policy.cpp
)

target_include_directories(usaia_core
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

if(MSVC)
    target_compile_options(usaia_core PRIVATE /W4 /permissive-)
else()
    target_compile_options(usaia_core PRIVATE -Wall -Wextra -Wpedantic)
endif()

add_executable(user-space-ai-operating-agent
    src/main.cpp
)

target_link_libraries(user-space-ai-operating-agent
    PRIVATE
        usaia_core
)

if(MSVC)
    target_compile_options(user-space-ai-operating-agent PRIVATE /W4 /permissive-)
else()
    target_compile_options(user-space-ai-operating-agent PRIVATE -Wall -Wextra -Wpedantic)
endif()

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
