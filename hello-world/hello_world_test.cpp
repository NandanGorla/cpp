#include "hello_world.h"
#include "test/catch.hpp"

TEST_CASE("say_hi") {
    REQUIRE(hello_world::hello() == "Hello, World!");
}
