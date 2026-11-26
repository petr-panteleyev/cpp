// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

class QImage;
class QUuid;

namespace ImageCache {

const QImage &getImage(const QUuid &uuid);

}
