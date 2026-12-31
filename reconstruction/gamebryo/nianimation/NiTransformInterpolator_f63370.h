// Source exposure: mixed (community declarations; sibling sources and community headers through the included NiPointer.h; the pinned image listing; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// NiTransformInterpolator, NiKeyBasedInterpolator, NiInterpolator, NiTransformData, NiCloningProcess, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the virtual functions of the interpolators are left out
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, lastTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTransformInterpolator::CopyMembers, NiKeyBasedInterpolator::CopyMembers: GUESS(low); named by what they do
// NiQuatTransform, translate, rotate, scale, transformValue, data, lastTranslateIndex, lastRotateIndex, lastScaleIndex, unk14, remaining, a_copy, a_cloning: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "unmapped/support/NiPointer.h"
#include "../nimain/NiPoint3_2dfa60.h"

class NiCloningProcess;

// An object that counts the pointers to it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // The count is shared between threads.
    // Adds one reference, with a locked step.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }
    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // Several threads may count references to one object, so the counter changes with a locked step.
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: the community declaration of this count has it
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// The keys the interpolator reads; copies share them.
class NiTransformData : public NiRefObject
{
};

struct NiQuaternion
{
    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

struct NiQuatTransform
{
    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiInterpolator : public NiRefObject
{
public:
    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    void CopyMembers(NiKeyBasedInterpolator* a_copy, NiCloningProcess& a_cloning);  // callee at 0xf6e5a0
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "NiKeyBasedInterpolator size");

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    void CopyMembers(NiTransformInterpolator* a_copy, NiCloningProcess& a_cloning);  // compared: 0xf63370

    NiQuatTransform            transformValue;      // 18
    NiPointer<NiTransformData> data;                // 38
    std::uint16_t              lastTranslateIndex;  // 40
    std::uint16_t              lastRotateIndex;     // 42
    std::uint16_t              lastScaleIndex;      // 44
};
static_assert(offsetof(NiTransformInterpolator, transformValue) == 0x18, "NiTransformInterpolator::transformValue offset");
static_assert(offsetof(NiTransformInterpolator, data) == 0x38, "NiTransformInterpolator::data offset");
static_assert(offsetof(NiTransformInterpolator, lastTranslateIndex) == 0x40, "NiTransformInterpolator::lastTranslateIndex offset");
