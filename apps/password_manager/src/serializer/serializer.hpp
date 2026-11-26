// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "card.hpp"
#include <span>
#include <vector>

namespace Serializer {

void initialize();
void deserialize(const std::span<char> &content, std::vector<Card> &cards);
void serialize(const std::vector<Card> &list, std::vector<char> &byteArray);

} // namespace Serializer
