// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#include "picture.hpp"

static std::unordered_map<unsigned, QIcon> ICON_CACHE;

const QIcon &Picture::icon() const {
    auto result = ICON_CACHE.find(ordinal());
    return result != ICON_CACHE.end() ? result->second : ICON_CACHE[ordinal()] = QIcon(":images/" + fileName_);
}
