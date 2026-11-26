// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "importaction.hpp"
#include "passwordtype.hpp"
#include <QString>

class FieldType;
class RecordType;

namespace Translations {

void initialize();

QString translate(const FieldType &type);
QString translate(ImportAction action);
QString translate(Settings::PasswordType type);

} // namespace Translations
