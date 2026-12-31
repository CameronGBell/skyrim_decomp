// Source exposure: mixed (the pinned image listing; the included skyrim/ai/BGSPackageDataList_44c4d0.h, skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x61fbb0 TextList61fbb0::SaveGame
// BSFixedString, c_str: from skyrim/ai/BGSPackageDataList_44c4d0.h, labelled there
// BGSSaveGameBuffer, SaveDataEndian, SaveString, WriteTo639990, a_target: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BSTArray, operator[], _size: from bscore/BSTArray_301750.h, labelled there
// TextList61fbb0, TextList61fbb0::SaveGame, texts, a_buf, buffer, count, i: GUESS(low)
#pragma once

#include "bscore/BSTArray_301750.h"
#include "skyrim/ai/BGSPackageDataList_44c4d0.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

// A record of the saved game that holds a list of texts; its class is not known.
class TextList61fbb0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x61fbb0

    BSTArray<BSFixedString> texts;  // 00
};
