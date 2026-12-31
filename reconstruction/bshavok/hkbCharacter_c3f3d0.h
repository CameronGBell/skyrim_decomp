// Source exposure: mixed (the pinned image listing; through TraversalOptions_c3f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveDataRestoreFunctor, Visit, saveData, RestoreSaveData: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "TraversalOptions_c3f3d0.h"

class SaveDataRestoreFunctor : public NodeFunctor
{
public:
    explicit SaveDataRestoreFunctor(void* a_saveData) : saveData(a_saveData) {}
    void Visit(void* a_node) override;

    void* saveData;  // 08
};

void RestoreSaveData(hkbCharacter* a_character, void* a_saveData);
