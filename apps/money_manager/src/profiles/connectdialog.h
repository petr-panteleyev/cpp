// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include <QDialog>
#include <memory>

namespace Ui {
class ConnectDialog;
}

class ConnectionProfile;
class ConnectionProfileManager;

class ConnectDialog : public QDialog {
    Q_OBJECT

  public:
    explicit ConnectDialog(QWidget *parent, ConnectionProfileManager *profileManager);
    ~ConnectDialog();

    const ConnectionProfile &profile() const;

  private:
    std::unique_ptr<Ui::ConnectDialog> ui;
    ConnectionProfileManager *profileManager_;
};
