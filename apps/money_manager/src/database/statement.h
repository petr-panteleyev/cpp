// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

class DatabaseConnection;

class Statement {
  public:
    explicit Statement(const DatabaseConnection &connection) noexcept;

  private:
    const DatabaseConnection &connection_;
};
