// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names, through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerde86b0: STANDIN GUESS(low); the owner is not known
// Ownerde86b0::Functionde86b0, unk00, unk98, Ownerde86b0::lock, entries: GUESS(low)
// HashTypes_decb10, Table, Clear: from thirdparty/scaleform/HashTypes_decb10.h and GHashSetBase.h, labelled there
// GLock: from thirdparty/scaleform/FreeFunction_e70130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e70130.h"
#include "GHashSetBase_de83d0.h"

// An object with a lock at 0x70, like Ownerde9f80 and Ownerde9fd0 in unmapped/support, which stop before the set.
class Ownerde86b0
{
public:
    // Empties the table while holding the lock.
    void Functionde86b0();  // compared: 0xde86b0

    std::uint8_t unk00[0x70];         // 00
    GLock lock;                       // 70
    std::uint8_t unk98[0x60];         // 98
    HashTypes_decb10::Table entries;  // F8
};
static_assert(offsetof(Ownerde86b0, lock) == 0x70, "lock offset");
static_assert(offsetof(Ownerde86b0, entries) == 0xF8, "entries offset");
