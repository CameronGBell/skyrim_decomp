// Source exposure: mixed (the pinned image listing; the sibling fo4-private through bscore/BSTArray_ce0a20.h; the included headers, labelled there).
// Code origin: written from the pinned image listing; Add follows BSTArray::Add of bscore/BSTArray_ce0a20.h, adapted there from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x550d40 SyncRecordArray_550d40::Add
// CI hash: 0x550d40 ?Add@SyncRecordArray_550d40@@QEAAIAEBV?$BSPointerHandle@VActor@@@@PEAVActor@@PEAX@Z
// Adapted bodies: SyncRecordArray_550d40::Add has the steps of BSTArray::Add in bscore/BSTArray_ce0a20.h, which has it from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#include "SyncRecordArray_550d40.h"

// Nothing is stored when the array cannot grow.
std::uint32_t SyncRecordArray_550d40::Add(const BSPointerHandle<Actor>& a_handle, Actor* a_actor, void* a_unk10)
{
    const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(SyncRecord550d40));
    if (index != kNoIndex) {
        ConstructItem(index, a_handle, a_actor, a_unk10);
    }
    return index;
}
