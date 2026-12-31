// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling declarations through bscore/BSTArray_73c7e0.h and leaves/ScopedCtx_147420.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xebbc60 Functionebbc60
// Adapted bodies: none
#include "FreeFunction_ebbc60.h"

// Appends begin/end marker entries and updates span counts according to the requested mode under memory context 0x59.
void Functionebbc60(Owner_ebbc60* a_self, std::uint32_t a_mode)
{
    ScopedCtx_147420 memCtx(0x59u);
    switch (a_mode) {
    case 1u:
        if (a_self->entries00._size != 0u) {
            const std::uint32_t count = a_self->entries00._size - a_self->lastC4;
            a_self->counts18.PushBack(count);
            a_self->lastC4 = a_self->entries00._size;
            const std::uint32_t index = a_self->entries00.AddUninitialized();
            Entry_ebbc60&       entry = static_cast<Entry_ebbc60*>(a_self->entries00.QBuffer())[index];
            entry.fn = &Callback_ebbc60;
            entry.arg = &g_arg1_ebbc60;
            a_self->flagsD0 |= 4u;
        }
        break;
    case 2u:
        if (TestBit_ebbc60(a_self->flagsD0, 2u)) {
            const std::uint32_t index = a_self->entries00.AddUninitialized();
            Entry_ebbc60&       entry = static_cast<Entry_ebbc60*>(a_self->entries00.QBuffer())[index];
            entry.fn = &Callback_ebbc60;
            entry.arg = &g_arg2_ebbc60;
            a_self->flagsD0 &= ~4u;
            a_self->zeros48.PushBack(0u);
            ++a_self->countB8;
        }
        break;
    default:
        break;
    }
}
