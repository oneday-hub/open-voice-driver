# Responsibility: Define and register the dependency-free parser and policy test executables.
add_executable(parser_tests
    parser_tests.cpp
)

target_link_libraries(parser_tests
    PRIVATE
        usaia_core
)

add_test(NAME parser_tests COMMAND parser_tests)

add_executable(policy_tests
    policy_tests.cpp
)

target_link_libraries(policy_tests
    PRIVATE
        usaia_core
)

add_test(NAME policy_tests COMMAND policy_tests)
