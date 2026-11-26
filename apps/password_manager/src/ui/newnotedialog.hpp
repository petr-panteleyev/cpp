// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "card.hpp"
#include <QDialog>
#include <memory>

namespace Ui {
class NewNoteDialog;
}

class NewNoteDialog : public QDialog {
    Q_OBJECT

  public:
    explicit NewNoteDialog(QWidget *parent);
    ~NewNoteDialog();

    Card note() const;

  private:
    std::unique_ptr<Ui::NewNoteDialog> ui;
};
