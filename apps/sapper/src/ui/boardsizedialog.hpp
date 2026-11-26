// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "boardsize.hpp"
#include "ui_boardsizedialog.h"
#include <QDialog>
#include <QSlider>

class BoardSizeDialog final : public QDialog {

  public:
    explicit BoardSizeDialog(QWidget *parent);
    ~BoardSizeDialog() {}

    BoardSize boardSize() const;

  private:
    void adjustMinesSlider();

  private:
    std::unique_ptr<Ui::BoardSizeDialog> ui;
};
