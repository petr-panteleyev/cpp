// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "field.hpp"
#include <QString>

namespace UiTools {

[[nodiscard]] QString toString(const Field &field) noexcept;
[[nodiscard]] Field::FieldValue convertValue(const Field &field, const FieldType &newType) noexcept;

} // namespace UiTools
