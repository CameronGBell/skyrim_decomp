// Source exposure: mixed (the pinned image listing; community declarations; run-time type information, CrashLogger PDB names, sibling sources and a sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueueModelTextureSets1d1510: GUESS(low); the merged callers at 0x1d1790 and 0x1d17f0 declare it as Callee1d1510
// AlternateTexture, textureSet, index3D, unk0C, name3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPriority, a_model, a_task, a_key: GUESS(low)
// TESModel, TESModelTextureSwap, BGSTextureSet, QueuedFile, BSFixedString: from skyrim_shared/forms/BGSTextureSet_32dad0.h and the headers it includes, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_f_f4.cpp:365 declares a TESModelDB::QueueTextureSet for a model and a file, which may be the counterpart (found after drafting; that file was not opened while drafting; nothing was adapted from it)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSTextureSet_32dad0.h"

// One texture set that replaces another on a part of a model.
struct AlternateTexture
{
    BGSTextureSet* textureSet;  // 00
    std::uint32_t  index3D;     // 08
    std::uint32_t  unk0C;       // 0C
    BSFixedString  name3D;      // 10
};
static_assert(sizeof(AlternateTexture) == 0x18, "AlternateTexture size");

// The priority inside the key of a task, which the task keeps in taskData. The key counts as signed, as in the merged
// skyrim_shared/magic/MagicItem_150b80.h; the header included above declares it unsigned.
inline std::uint8_t GetPriority(std::int64_t a_key)
{
    return static_cast<std::uint8_t>(a_key >> 16);
}

// Queues the textures of every texture set the model swaps in, as children of the task and at its priority.
void QueueModelTextureSets1d1510(TESModel* a_model, QueuedFile* a_task);  // compared: 0x1d1510
