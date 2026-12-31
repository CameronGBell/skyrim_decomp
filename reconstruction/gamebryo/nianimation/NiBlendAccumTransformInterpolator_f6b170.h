// Source exposure: mixed (FO4 sibling names; community declarations; the merged NiBlendAccumTransformInterpolator_f6b230.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout and names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiPoint3, NiMatrix3: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
// NiInterpolator, NiInterpolator::lastTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpolator::unk14, NiInterpolator::Slot25 to NiInterpolator::Slot38: GUESS(low)
// NiBlendAccumTransformInterpolator, NiBlendInterpolator: EXE_RTTI
// NiQuatTransform, HierApply, IsTranslateValid, IsRotateValid, IsScaleValid, IsTransformInvalid, AccumArrayItem, m_fLastTime, m_kAccumTransform, m_kAccumulatedTransformValue, m_pkAccumArray, m_bReset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiQuaternion, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, arraySize, interpCount, singleIdx, highPriority, nextHighPriority, interpArray, singleInterp, weightThreshold, singleTime, highWeightSum, nextHighWeightSum, highEaseSpinner: GUESS(low); as in the merged NiBlendInterpolator_f5cba0.h
// InterpArrayItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged NiBlendInterpolator_f5cba0.h
// translate, rotate, scale, kInvalid, unk24, unk44, Functionf6b170, a_out: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_7_f2.cpp:87 resembles NiQuatTransform::IsTransformInvalid (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A position, a rotation and a scale. One number of each part says whether the part is set.
class NiQuatTransform
{
public:
    static constexpr float kInvalid = -FLT_MAX;

    NiQuatTransform HierApply(const NiQuatTransform& kAccum) const;  // callee at 0xf5fe60

    bool IsTranslateValid() const { return kInvalid != translate.x; }
    bool IsRotateValid() const { return kInvalid != rotate.x; }
    bool IsScaleValid() const { return kInvalid != scale; }

    // Tells whether no part is set.
    bool IsTransformInvalid() const { return !IsScaleValid() && !IsRotateValid() && !IsTranslateValid(); }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiInterpolator : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

struct InterpArrayItem;

// Partial view of the blend interpolator's state; only the fields this unit reads are declared.
class NiBlendInterpolator : public NiInterpolator
{
public:
    std::uint8_t     flags;              // 18
    std::uint8_t     arraySize;          // 19
    std::uint8_t     interpCount;        // 1A
    std::uint8_t     singleIdx;          // 1B
    std::int8_t      highPriority;       // 1C
    std::int8_t      nextHighPriority;   // 1D
    InterpArrayItem* interpArray;        // 20
    NiInterpolator*  singleInterp;       // 28
    float            weightThreshold;    // 30
    float            singleTime;         // 34
    float            highWeightSum;      // 38
    float            nextHighWeightSum;  // 3C
    float            highEaseSpinner;    // 40
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // What one interpolator has moved so far.
    struct AccumArrayItem
    {
        float           m_fLastTime;        // 00
        NiQuatTransform m_kAccumTransform;  // 04
        NiQuatTransform unk24;              // 24
        NiMatrix3       unk44;              // 44
    };
    static_assert(sizeof(AccumArrayItem) == 0x68, "AccumArrayItem size");

    bool Functionf6b170(NiQuatTransform* a_out) const;

    NiQuatTransform m_kAccumulatedTransformValue;  // 48
    AccumArrayItem* m_pkAccumArray;                // 68
    bool            m_bReset;                      // 70
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "NiBlendAccumTransformInterpolator size");
