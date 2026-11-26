// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

enum class ImportAction {
    SKIP,
    REPLACE,
    ADD,
    DELETE,
    RESTORE,
};
