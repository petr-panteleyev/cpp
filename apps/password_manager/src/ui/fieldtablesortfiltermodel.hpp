// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include <QSortFilterProxyModel>

class FieldTableSortFilterModel : public QSortFilterProxyModel {
  public:
    explicit FieldTableSortFilterModel(QObject *parent) : QSortFilterProxyModel{parent} {}

    virtual bool filterAcceptsRow(int sourceRow, const QModelIndex &sourceParent) const override;
};
