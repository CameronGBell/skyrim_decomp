// Source exposure: mixed (the public FNV sibling decompilation; a name from the 2013 symbol map of this game; CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:1544
// TES::AddToExteriorBuffer: SYMBOLS(tesv-2013-map); the cited sibling body has another name
// TESDataHandler::UnloadCell: CRASHLOGGER_PDB(59818@2026.10.24)
// g_dataHandler219ded8, a_cell: GUESS(low)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/controls/TESDataHandler.h
// TES, TESObjectCELL, g_exteriorBufferSize2077768, g_gridsToLoad2079eb0: from bsmain/TES_1a6bf0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TES_1a6bf0.h"
#include "../skyrim/controls/TESDataHandler.h"

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8
