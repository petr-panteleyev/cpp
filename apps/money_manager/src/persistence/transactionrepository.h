// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "repository.h"
#include "transaction.h"

class TransactionRepository final : public Repository<Transaction> {
  public:
    TransactionRepository();
    ~TransactionRepository() = default;

  protected:
    virtual Transaction fromResultSet(const ResultSet &rs) const override;
    virtual void fromResultSet(const ResultSet &rs, std::vector<Transaction> &result) const override;
};
