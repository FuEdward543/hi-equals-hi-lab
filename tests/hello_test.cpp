#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

TEST_CASE( "it is case insensitive" ) {
    REQUIRE( strcmp_case_insensitive("ABC", "abc") == 0 );
}
TEST_CASE( "it returns -1" ) {
    REQUIRE( strcmp_case_insensitive("abc", "xyz") == -1 );
}
TEST_CASE( "it returns equal" ) {
    REQUIRE( strcmp_case_insensitive("abc", "abc") == 0 );
}
TEST_CASE( "it returns 1" ) {
    REQUIRE( strcmp_case_insensitive("xyz", "abc") == 1 );
}
