// Source exposure: mixed (pinned image, shared community declarations and fo4-pdb names via MemoryManager.h).
// Code origin: original reconstruction informed by the existing MemoryManager, BSTArray and Owner125ad10 headers.
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ff3d0 Obj5ff3d0::~Obj5ff3d0
// Adapted bodies: none
// CI hash: 0x5ff3d0 ??_GObj5ff3d0@@QEAAPEAXI@Z
#include "Obj5ff3d0.h"

// Free the owned buffer and resource before the ordinary member destructors run.
Obj5ff3d0::~Obj5ff3d0()
{
    if (buffer) {
        delete buffer;
    }
    delete resource;
}

void Delete5ff3d0(Obj5ff3d0* object)  // emission helper, not compared
{
    delete object;
}
