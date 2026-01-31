#include "glaze/glaze.hpp"
#include <glaze/core/reflect.hpp>
#include <iostream>
#include <string>

struct foo1_t {
  std::string foo1{};
};

struct foo2_t {
  std::string foo2{};
};

struct foo3_t {
  int32_t foo3{};
};

using Foo = std::variant<foo1_t, foo2_t, foo3_t>;

struct Bar {
  std::vector<Foo> foos{foo1_t{"bar"}, foo2_t{"bar"}, foo3_t{42}};
};

int main() {
  Bar bar{};

  if (const auto error = glz::read_json(bar, "{\"foo1\": \"hello\"}")) {
    std::cerr << "error" << glz::format_error(error) << std::endl;
    return 1;
  }

  return 0;
}
