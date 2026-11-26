// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "card.hpp"
#include <QDialog>
#include <memory>

namespace Ui {
class NewCardDialog;
}

class Card;

class NewCardDialog : public QDialog {
    Q_OBJECT

  public:
    explicit NewCardDialog(QWidget *parent);
    ~NewCardDialog();

    Card card() const;

  private:
    void onTypeComboBoxCurrentIndexChanged(int index);

  private:
    std::unique_ptr<Ui::NewCardDialog> ui;
};
