// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbClosestLocalFrameCollector: EXE_RTTI
// hkbHandle: EXE_RTTI
// Functionb27b90, Functionb27ba0, Functionb27b50, a_distance, a_group, a_body: GUESS(low)
// hkLocalFrame, hkpRigidBody, hkbCharacter: EXE_RTTI; only named here
// unk10, unk18, unk20, unk28, unk40, unk48, unk78, unk80, unk88, a_target: GUESS(low); members are named by their offset, which with the size is from the listing
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14187a670.cpp:159 resembles hkbHandle::clear (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkLocalFrame;
class hkpRigidBody;
class hkbCharacter;

// Points at a frame of a character; the constructor leaves it empty only when it is cleared as well.
class hkbHandle : public hkReferencedObject
{
public:
    hkbHandle() {}

    void clear()
    {
        unk10 = nullptr;
        unk18 = nullptr;
        unk20 = nullptr;
        unk28 = -1;
    }

    hkLocalFrame* unk10;  // 10, guess: the frame itself
    hkpRigidBody* unk18;  // 18, guess: the body that the frame belongs to
    hkbCharacter* unk20;  // 20, guess: the character whose bodies are meant
    std::int16_t  unk28;  // 28
};
static_assert(sizeof(hkbHandle) == 0x30, "hkbHandle size");

// Keeps the local frame that lies closest to the wanted one.
class hkbClosestLocalFrameCollector : public hkReferencedObject
{
public:
    hkbClosestLocalFrameCollector(void* a_target);
    ~hkbClosestLocalFrameCollector() override {}

    void Functionb27b90(float a_distance);     // callee at 0xb27b90, stores unk78
    void Functionb27ba0(void* a_group);        // callee at 0xb27ba0, stores unk88
    void Functionb27b50(hkpRigidBody* a_body);  // callee at 0xb27b50, starts unk48 again with the body

    hkbHandle    unk10;  // 10
    float        unk40;  // 40
    hkbHandle    unk48;  // 48
    float        unk78;  // 78
    void*        unk80;  // 80
    void*        unk88;  // 88
};
static_assert(sizeof(hkbClosestLocalFrameCollector) == 0x90, "hkbClosestLocalFrameCollector size");
