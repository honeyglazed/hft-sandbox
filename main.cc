#include <iostream>

#include "absl/container/flat_hash_map.h"

int main() {
  absl::flat_hash_map<std::string, int> map;

  map["foo"] = 1;
  map["bar"] = 2;
  map["baz"] = 3;

  for (const auto& [key, value] : map) {
    std::cout << key << " -> " << value << "\n";
  }

  if (auto it = map.find("bar"); it != map.end()) {
    std::cout << "Found bar: " << it->second << "\n";
  }

  return 0;
}
