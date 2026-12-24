// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the merged 0x6ade00 (skyrim_shared/actors/Character_6ade00), whose text it follows with its own key and constant.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character_6ade50, Character_6ade50::Function6ade50, KeyTable_6ade50, unk540: GUESS(low) STANDIN; views of the merged Character and KeyTable
// GetGraphVariableImpl1, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>

#include "Character_6ade00.h"

// The merged KeyTable ends before the key that is read here.
class KeyTable_6ade50 : public KeyTable
{
public:
    BSFixedString unk540;  // 540
};
static_assert(offsetof(KeyTable_6ade50, unk540) == 0x540, "unk540 offset");

// The merged Character does not declare this function.
class Character_6ade50 : public Character
{
public:
    float Function6ade50();  // compared: 0x6ade50
};
