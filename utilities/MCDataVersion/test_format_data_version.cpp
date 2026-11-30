/*
Copyright © 2021-2026  TokiNoBug
This file is part of SlopeCraft.

    SlopeCraft is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    SlopeCraft is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with SlopeCraft. If not, see <https://www.gnu.org/licenses/>.

    Contact with me:
    github:https://github.com/SlopeCraft/SlopeCraft
    bilibili:https://space.bilibili.com/351429231
*/

#include <string>
#include <iostream>
#include <print>

#include <magic_enum/magic_enum.hpp>

#include "MCDataVersion.h"

int main() {
  for (auto version :
       magic_enum::enum_values<MCDataVersion::MCDataVersion_t>()) {
    const auto val = static_cast<int>(version);
    const auto str_in_code = MCDataVersion::data_version_to_string(version);
    const auto [str_pretty, _] =
        MCDataVersion::data_version_to_pretty_string(version);

    std::println("{}({}): {}", str_in_code, val, str_pretty);

    if (str_pretty.contains('_')) {
      std::println(
          "_ is not expected in pretty version name, conversion failure");
      return 1;
    }
  }

  return 0;
}