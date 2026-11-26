// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#include "fieldtablesortfiltermodel.hpp"
#include "field.hpp"
#include "fieldtableitemmodel.hpp"

bool FieldTableSortFilterModel::filterAcceptsRow(int sourceRow, const QModelIndex &sourceParent) const {
    auto model = reinterpret_cast<FieldTableItemModel *>(sourceModel());
    return !model->fieldAtIndex(sourceRow)->isEmpty();
}
