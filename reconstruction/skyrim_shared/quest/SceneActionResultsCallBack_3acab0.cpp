// Source exposure: mixed (names and body from the twin 0x3ad7b0 and through it from the sibling decompilation; through bsscript/ConcreteEventCallbackFactory_3a5e40.h, bscore/BSStorage.h and skyrim_shared/forms/BGSNumericIDIndex_632d10.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the twin bsscript/ScenePhaseResultsCallBack_3ad7b0.cpp, which is adapted from the sibling decompilation; adapted bodies: SceneActionResultsCallBack::Slot02.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3acab0 SceneActionResultsCallBack::Slot02
// CI hash: 0x3acab0 ?Slot02@SceneActionResultsCallBack@@UEAA_NPEAVBSStorage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_0_o2.cpp:822
// Adapted bodies: SceneActionResultsCallBack::Slot02, from ScenePhaseResultsCallBack::Slot02 (bsscript/ScenePhaseResultsCallBack_3ad7b0.cpp), which follows src/f4staging/f4blk_1405a0000_0_o2.cpp (0x1405a0ad0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "SceneActionResultsCallBack_3acab0.h"

// Writes the callback: what its base writes, the form number of the scene as an index of three bytes, and the number of the action. Returns whether all of it was written.
bool SceneActionResultsCallBack::Slot02(BSStorage* a_storage)
{
    const bool saved = IEventCallback::Slot02(a_storage);

    // NOTE: original clears the index before it sets the number.
    BGSNumericIDIndex index;
    index.data1 = 0;
    index.data2 = 0;
    index.data3 = 0;
    index.SetNumericID(sceneId);

    return saved && a_storage->Write(sizeof(index), &index.data1) == BSStorageDefs::ErrorCode::kNone &&
           a_storage->WriteValue(actionId) == BSStorageDefs::ErrorCode::kNone;
}
