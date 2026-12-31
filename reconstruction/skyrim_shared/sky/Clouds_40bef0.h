// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources; sibling source f4_decomp, cited for a resemblance only, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; community names and offsets as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Clouds, Clouds::clouds, Clouds::unk110, Clouds::transTexture, SkyObject, SkyObject::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's offsets, the element types of the last two arrays are reduced to their destructors
// CloudTexture, TransTexture, Clouds::Function40cce0, Clouds::unk310: STANDIN GUESS(low); names made up for the array elements, the callee at 0x40cce0 and the members the function does not access
// Clouds::~Clouds: GUESS(low); the CrashLogger map calls 0x40bef0 a constructor, but the body releases the members as a destructor does
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/sky/NiPointer_2a52d0.h
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount come from gamebryo/nimain/NiObject_eeae90.h, which adapts CommonLibSSE-NG. The NiRefObject comparisons concern the former counting helpers. The NiPointer destructor comes from skyrim_shared/sky/NiPointer_2a52d0.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles the former NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles the former NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// BSGeometry: EXE_RTTI; through gamebryo/nimain/NiObject_eeae90.h
// NiRefObject: EXE_RTTI; through gamebryo/nimain/NiObject_eeae90.h
// BSGeometry, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiObject_eeae90.h, which names its own source
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared bodies in gamebryo/nimain/NiObject_eeae90.h follow CommonLibSSE-NG
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiPointer_2a52d0.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"

// Element types of the other two arrays; their destructors are separate functions in the image.
class CloudTexture
{
public:
    ~CloudTexture();  // callee at 0x24da80, not compared here
    void* unk00;
};

class TransTexture
{
public:
    ~TransTexture();  // callee at 0x1b29d0, not compared here
    void* unk00;
};

class SkyObject
{
public:
    SkyObject();
    virtual ~SkyObject();  // callee at 0x41a180, not compared here

    void* root;  // 08
};

class Clouds : public SkyObject
{
public:
    Clouds();
    ~Clouds() override;  // compared: 0x40bef0
    void Function40cce0();  // callee at 0x40cce0, not compared here

    NiPointer<BSGeometry> clouds[32];  // 010
    CloudTexture unk110[32];           // 110
    TransTexture transTexture[32];     // 210
    std::uint8_t unk310[0x520 - 0x310];  // 310
};
static_assert(sizeof(Clouds) == 0x520, "Clouds size");
