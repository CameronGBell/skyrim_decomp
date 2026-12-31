// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included shared headers; the sibling decompilations cited in those shared headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shim and the lock release follow the units named in the header
// 0x2c39d0 TESObjectCELL::SetWorldSpace
// Adapted bodies: the table shim and ForEach from skyrim_shared/world/TESObjectCELL_2c04e0.h (MIT); BSSpinLock::Unlock from bscore/BSSpinLock.h, which adapted it from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). The origin check reports TESObjectCELL::IsInterior as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "TESObjectCELL_2c39d0.h"

// Gives an exterior cell a new world space; when it moves from one world space to another, its references are
// sorted under the cell lock and those collected are handed to the old world space's sky cell.
void TESObjectCELL::SetWorldSpace(TESWorldSpace* a_world)
{
    if (IsInterior() || worldSpace == a_world) {
        return;
    }
    TESWorldSpace* oldWorld = worldSpace;
    worldSpace = a_world;
    bool keepFlag = ((formFlags >> kFormFlag13) & 1) != 0;
    if (oldWorld && a_world) {
        BSScrapArray<NiPointer<TESObjectREFR>> refs(0x10);
        spinLock.Lock();
        WorldSpaceMoveVisitor_2c39d0 visitor{ &oldWorld, &keepFlag, &a_world, this, &refs };
        references.ForEach(visitor);
        for (std::uint32_t i = 0; i < refs.size(); ++i) {
            oldWorld->MoveToSkyCell(refs[i].get());
        }
        spinLock.Unlock();
    }
}
