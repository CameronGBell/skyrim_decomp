// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton, hkbCharacterSetup, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacterSetup::animationSkeleton, hkbCharacter::setup, hkbCharacter::poseLocal, hkbCharacter::numPoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, bones, numBones, referencePose, numReferences, MemCpy, AllocatePose, unk58, unk9C, ownsPose: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct hkQsTransform
{
    float translation[4];  // 00
    float rotation[4];     // 10
    float scale[4];        // 20
};

class hkaSkeleton : public hkReferencedObject
{
public:
    std::uint8_t   unk10[0x18];    // 10
    void*          bones;          // 28
    std::int32_t   numBones;       // 30
    const void*    referencePose;  // 38
    std::int32_t   numReferences;  // 40
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x10];        // 10
    hkaSkeleton* animationSkeleton;  // 20
};

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70

class hkbCharacter : public hkReferencedObject
{
public:
    void AllocatePose();

    std::uint8_t       unk10[0x40];   // 10
    hkbCharacterSetup* setup;         // 50
    std::uint8_t       unk58[0x38];   // 58
    void*              poseLocal;     // 90
    std::int32_t       numPoseLocal;  // 98
    std::uint8_t       unk9C;         // 9C
    hkBool             ownsPose;      // 9D
};
