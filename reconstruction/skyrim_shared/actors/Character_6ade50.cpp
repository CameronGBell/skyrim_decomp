// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the merged 0x6ade00 (skyrim_shared/actors/Character_6ade00), whose text it follows with its own key and constant.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ade50 Character_6ade50::Function6ade50
// CI hash: 0x6ade50 ?Function6ade50@Character_6ade50@@QEAAMXZ
// Adapted bodies: Character::Function6ade00 (skyrim_shared/actors/Character_6ade00.cpp)
#include "Character_6ade50.h"

// Reads an angle in degrees from a graph variable and returns it in radians, or zero when there is no such variable.
float Character_6ade50::Function6ade50()
{
    float value = 0.0f;
    KeyTable_6ade50* keys = static_cast<KeyTable_6ade50*>(GetKeyTable());
    if (unk38.GetGraphVariableImpl1(keys->unk540, value)) {
        value *= 0.0174532924f;  // degrees to radians
    }
    return value;
}
