// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; community names and offsets as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstance, ImageSpaceModifierInstance::unk10, ImageSpaceModifierInstance::strength, ImageSpaceModifierInstance::target, ImageSpaceModifierInstance::age, ImageSpaceModifierInstance::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's layout, the destructor body is read from the listing
// ImageSpaceModifierInstance::Apply, ImageSpaceModifierInstance::PrintInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only so the vtable has the slots
// NiRefObject, NiObject, NiAVObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor touches
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; DeleteThis is virtual slot 01
// NiRefObject::m_uiRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the name only
// Adapted bodies: none. The origin check reports NiAVObject::IncRefCount, NiPointer::~NiPointer as similar to bodies cited below (sibling files, CC0-1.0); ours are short forms written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46360
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// ImageSpaceModifierInstanceFcd900: GUESS(low); a second destructor with this shape and its own vtable, which the CrashLogger map gives the base class name
// g_objectCount: GUESS(low); the global object counter that the base destructor decrements
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_2_o2.cpp:195 resembles NiAVObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_o2.cpp:1274 resembles NiAVObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../sky/NiPointer_2a52d0.h"

// volatile: the counter is changed atomically with interlocked operations
extern volatile long g_objectCount;

class NiRefObject
{
public:
    // hot path: the engine counts live objects atomically
    virtual ~NiRefObject() { _InterlockedDecrement(&g_objectCount); }
    virtual void DeleteThis();  // 01

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

class NiAVObject : public NiObject
{
public:
    // hot path: the engine counts references atomically, as NiRefObject::IncRefCount does
    void IncRefCount() { _InterlockedIncrement(&m_uiRefCount); }
    // hot path: the engine counts references atomically, as NiRefObject::DecRefCount does
    void DecRefCount()
    {
        // hot path: the engine releases references atomically
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }
};

class ImageSpaceModifierInstanceFcd900 : public NiObject
{
public:
    ~ImageSpaceModifierInstanceFcd900() override;  // compared: 0xfcd900
    virtual void Apply() = 0;
    virtual void PrintInfo(char* a_dstBuf) = 0;

    std::uint8_t unk10;           // 10
    float strength;               // 14
    NiPointer<NiAVObject> target; // 18
    float age;                    // 20
    std::uint32_t flags;          // 24
};
static_assert(sizeof(ImageSpaceModifierInstanceFcd900) == 0x28, "layout");
