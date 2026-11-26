// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "category.h"
#include "repository.h"

class CategoryRepository final : public Repository<Category> {
  public:
    CategoryRepository();
    ~CategoryRepository() = default;

  protected:
    virtual Category fromResultSet(const ResultSet &rs) const override;
    virtual void fromResultSet(const ResultSet &rs, std::vector<Category> &result) const override;
};
