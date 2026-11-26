// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "contact.h"
#include "repository.h"

class ContactRepository final : public Repository<Contact> {
  public:
    ContactRepository();
    ~ContactRepository() = default;

  protected:
    virtual Contact fromResultSet(const ResultSet &rs) const override;
    virtual void fromResultSet(const ResultSet &rs, std::vector<Contact> &result) const override;
};
