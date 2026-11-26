// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include <string>

class PasswordManagerException : std::exception {
  public:
    PasswordManagerException(const std::u16string &message) : message_{message} {}

    const std::u16string &message() const noexcept { return message_; }

  private:
    std::u16string message_;
};
