// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include <vector>

class Card;
class ImportRecord;

namespace ImportUtil {

std::vector<ImportRecord> calculateImport(const std::vector<Card> &existing, const std::vector<Card> &toImport);

} // namespace ImportUtil
