// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include <chrono>

namespace TimeUtil {

inline unsigned long currentTimeMillis() {
    auto epoch = std::chrono::system_clock::now().time_since_epoch();
    return static_cast<unsigned long>(std::chrono::duration_cast<std::chrono::milliseconds>(epoch).count());
}

} // namespace TimeUtil
