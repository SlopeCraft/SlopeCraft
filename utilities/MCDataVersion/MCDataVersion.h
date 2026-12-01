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

#ifndef SLOPECRAFT_UTILITIES_MCDATAVERSION_H
#define SLOPECRAFT_UTILITIES_MCDATAVERSION_H

#include <SC_GlobalEnums.h>
#include <vector>
#include <cstdint>
#include <string>

namespace MCDataVersion {
// Kind of minecraft version
enum class kind : uint8_t {
  // Official version like 1.20.2
  official,
  prerelease,
  release_candidate,
  snapshot,
  experimental_snapshot,
  combat_test,
};

[[nodiscard]] MCDataVersion_t string_to_data_version(
    const char* str, bool* ok = nullptr) noexcept;
[[nodiscard]] std::string data_version_to_string(MCDataVersion_t v) noexcept;

[[nodiscard]] std::pair<std::string, kind> data_version_to_pretty_string(
    MCDataVersion_t v) noexcept;

[[nodiscard]] MCDataVersion_t max_supported_version(SCL_gameVersion v) noexcept;

[[nodiscard]] MCDataVersion_t min_supported_version(SCL_gameVersion v) noexcept;

[[nodiscard]] MCDataVersion_t suggested_version(SCL_gameVersion v) noexcept;

// Returns whether major version and data version is compatible. `loose` means
// no check for ANCIENT and FUTURE
[[nodiscard]] inline bool is_data_version_suitable(
    SCL_gameVersion v, MCDataVersion_t dv, bool loose = false) noexcept {
  if (loose) {
    if (v == SCL_gameVersion::ANCIENT or v == SCL_gameVersion::FUTURE)
      return true;
  }

  if (dv < min_supported_version(v) || dv > max_supported_version(v)) {
    return false;
  }

  return true;
}

[[nodiscard]] std::vector<SCL_gameVersion> valid_major_versions() noexcept;

[[nodiscard]] std::string major_version_to_string(SCL_gameVersion v) noexcept;

}  // namespace MCDataVersion
#endif  // SLOPECRAFT_UTILITIES_MCDATAVERSION_H