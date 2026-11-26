// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include <stdexcept>

class SqlException final : public std::runtime_error {
  public:
    explicit SqlException(const std::string &message) : std::runtime_error{message} {}
};
