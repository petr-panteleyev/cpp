// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "card.h"
#include "repository.h"

class CardRepository final : public Repository<Card> {
  public:
    CardRepository();
    ~CardRepository() = default;

  protected:
    virtual Card fromResultSet(const ResultSet &rs) const override;
    virtual void fromResultSet(const ResultSet &rs, std::vector<Card> &result) const override;
};
