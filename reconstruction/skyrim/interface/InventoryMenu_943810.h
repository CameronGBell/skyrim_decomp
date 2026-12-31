// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu, PostDisplay, uiMovie, GFxMovieView, Display: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager, Render: CRASHLOGGER_PDB(59818@2026.10.24)
// s_singleton, unk00, unk08, VSlot00..VSlot25: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxMovieView_901020.h"

class Inventory3DManager
{
public:
	static Inventory3DManager* s_singleton;

	void Render();
};

class InventoryMenu
{
public:
	std::uint64_t unk00;
	std::uint64_t unk08;
	GFxMovieView* uiMovie;

	void PostDisplay();
};

static_assert(offsetof(InventoryMenu, uiMovie) == 0x10, "InventoryMenu::uiMovie offset");
