// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#include "newnotedialog.hpp"
#include "timeutil.hpp"
#include "ui_newnotedialog.h"

NewNoteDialog::NewNoteDialog(QWidget *parent) : QDialog(parent), ui{std::make_unique<Ui::NewNoteDialog>()} {
    ui->setupUi(this);
}

NewNoteDialog::~NewNoteDialog() {
}

Card NewNoteDialog::note() const {
    return Card(ui->titleEdit->text().toStdU16String(), TimeUtil::currentTimeMillis());
}
