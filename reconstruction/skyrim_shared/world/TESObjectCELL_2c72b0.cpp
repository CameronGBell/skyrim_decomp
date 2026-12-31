// Source exposure: mixed (community declarations; 2013 symbol map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2c72b0 TESObjectCELL_2c72b0::Function2c72b0
// CI hash: 0x2c72b0 ?Function2c72b0@TESObjectCELL_2c72b0@@QEAAX_N@Z
// Adapted bodies: none
#include "TESObjectCELL_2c72b0.h"

// Hands a flag to every reference of the cell.
void TESObjectCELL_2c72b0::Function2c72b0(bool a_flag)
{
    const PassFlag2c72b0                visitor{ a_flag };
    ReferenceEntries::ConstIterator       it = references.entries.BeginImpl();
    const ReferenceEntries::ConstIterator last = references.entries.EndImpl();
    while (it != last) {
        visitor((*it).key);
        ++it;
    }
}
