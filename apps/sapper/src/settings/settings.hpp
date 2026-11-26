// Copyright (c) Petr Panteleyev
// SPDX-License-Identifier: MIT

#pragma once

#include "boardsize.hpp"
#include "gamescore.hpp"
#include <span>
#include <vector>

namespace Settings {

void setLastBoardSize(const BoardSize &boardSize);
BoardSize getLastBoardSize();

void setGameScores(const std::span<GameScore> &scores);
std::vector<GameScore> getGameScores();

} // namespace Settings
