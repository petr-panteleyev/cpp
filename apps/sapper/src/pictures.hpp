// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

enum class Picture {
    ICON,
    SMILING_FACE,
    SAD_FACE,
    LAUGHING_FACE,
    RED_FLAG,
    BLACK_FLAG,
};

class QIcon;

namespace Pictures {

const QIcon &icon(Picture picture);

} // namespace Pictures
