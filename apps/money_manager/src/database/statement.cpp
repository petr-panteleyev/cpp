// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#include "statement.h"

Statement::Statement(const DatabaseConnection &connection) noexcept : connection_{connection} {
}
