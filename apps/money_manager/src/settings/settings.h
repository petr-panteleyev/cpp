// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

class QWidget;

namespace Settings {

void saveWindowDimensions(const QWidget *widget);
void loadWindowDimensions(QWidget *widget);

} // namespace Settings
