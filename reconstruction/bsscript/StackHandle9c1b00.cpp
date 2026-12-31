// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through SkyrimVM.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c1b00 StackHandle9c1b00::Save
// CI hash: 0x9c1b00 ?Save@StackHandle9c1b00@@QEBA_NPEAVBSStorage@@@Z
// Adapted bodies: none
#include "StackHandle9c1b00.h"

// Writes the stack number to a save, but only when the handle belongs to the machine that runs the game's scripts.
bool StackHandle9c1b00::Save(BSStorage* a_storage) const
{
    BSTSmartPointer<BSScript::IVirtualMachine> gameVM;
    gameVM = g_21a36e0->impl;
    return vm == gameVM.get() && WriteValue(a_storage, stackID) == 0;
}
