// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkDriver, hkbHandIkDriver: EXE_RTTI STANDIN; only what the constructor of the character needs is declared, with the members of their own merged units
// unk10, unk20, unk30, unk40, unk48, unk4A, unk4C: GUESS(low); members are named by their offset
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkbCharacter_ad7500.h"
#include "bshavok/hkbRagdollDriver_ac6930.h"

// Places the feet of a character on the ground; the members are those of hkbFootIkDriver_ad21f0.h.
class hkbFootIkDriver : public hkReferencedObject
{
public:
    hkbFootIkDriver();  // callee at 0xad21f0

    hkArray<void*> unk10;  // 10
    hkVector4      unk20;  // 20
    hkVector4      unk30;  // 30
    void*          unk40;  // 40
    std::uint16_t  unk48;  // 48
    std::uint8_t   unk4A;  // 4A
    std::uint32_t  unk4C;  // 4C
};
static_assert(sizeof(hkbFootIkDriver) == 0x50, "hkbFootIkDriver size");

// Moves the hands of a character; the members are those of hkbAnimationBindingWithTriggers_af9940.h.
class hkbHandIkDriver : public hkReferencedObject
{
public:
    hkbHandIkDriver();  // callee at 0xaf9b90

    hkArray<std::uint64_t> unk10;  // 10
    bool                   unk20;  // 20
};
static_assert(sizeof(hkbHandIkDriver) == 0x28, "hkbHandIkDriver size");
