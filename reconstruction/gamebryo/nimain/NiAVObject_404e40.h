// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names from community declarations
// NiAVObject: EXE_RTTI
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Function404e40, Function0404d20, HavokVector404e40, kHavokScale, a_velocity, a_scaled, w: GUESS(low)
#pragma once

#include "NiPoint3_2dfa60.h"

// A four float vector in the physics engine's layout.
struct HavokVector404e40
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class NiAVObject
{
public:
    // Converts a vector from game units to physics units and passes it to the next function.
    void Function404e40(const NiPoint3& a_velocity);
    void Function0404d20(const HavokVector404e40& a_scaled);
};
