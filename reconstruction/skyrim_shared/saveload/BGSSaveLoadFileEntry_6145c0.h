// Source exposure: mixed (the pinned image listing; what the included header draws on, labelled there: skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// kSaveDevice, result: GUESS(low); the first is the device number the save call is handed
// BGSSaveLoadFileEntry, BSWin32SaveDataSystemUtility, Function6145c0, Function159ab60, Function159aba0, Function159abe0, fileName, chars, unk60, g_saveLoadManager3223e60: from skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h, labelled there
// BGSSaveLoadManager, Save_Impl, Function622780, Function623a00: from skyrim_shared/saveload/BGSSaveLoadManager_622780.h, labelled there
#pragma once

#include "BGSSaveLoadFileEntry_6149f0.h"

// The device the save call writes to.
constexpr std::int32_t kSaveDevice = 2;
