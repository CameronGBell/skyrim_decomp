// Source exposure: mixed (CrashLogger PDB names, community declarations, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB and CommonLibSSE-NG as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiBlendInterpolator::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::IsEqual, NiInterpolator, NiInterpolator::IsEqual: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiInterpolator::unk10, InterpArrayItem, InterpArrayItem::IsEqual, InterpArrayItem::interpolator, InterpArrayItem::weight, InterpArrayItem::normalizedWeight, InterpArrayItem::priority, InterpArrayItem::easeSpinner, InterpArrayItem::unk18, NiBlendInterpolator::flags, NiBlendInterpolator::arraySize, NiBlendInterpolator::interpCount, NiBlendInterpolator::singleIdx, NiBlendInterpolator::highPriority, NiBlendInterpolator::nextHighPriority, NiBlendInterpolator::interpArray, NiBlendInterpolator::singleInterp, NiBlendInterpolator::weightThreshold, NiBlendInterpolator::singleTime, NiBlendInterpolator::unk38, a_object, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject.h"

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiInterpolator : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // callee at 0xf6cbf0

    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

struct InterpArrayItem
{
    bool IsEqual(const InterpArrayItem& a_other) const
    {
        if (interpolator)
        {
            if (!a_other.interpolator || !interpolator->IsEqual(a_other.interpolator))
            {
                return false;
            }
        }
        else if (a_other.interpolator)
        {
            return false;
        }

        return weight == a_other.weight &&
               normalizedWeight == a_other.normalizedWeight &&
               priority == a_other.priority &&
               easeSpinner == a_other.easeSpinner;
    }

    NiInterpolator* interpolator;      // 00
    float           weight;            // 08
    float           normalizedWeight;  // 0C
    std::uint8_t    priority;          // 10
    float           easeSpinner;       // 14
    std::uint8_t    unk18[0x8];        // 18
};
static_assert(offsetof(InterpArrayItem, interpolator) == 0x00, "InterpArrayItem::interpolator offset");
static_assert(offsetof(InterpArrayItem, weight) == 0x08, "InterpArrayItem::weight offset");
static_assert(offsetof(InterpArrayItem, normalizedWeight) == 0x0C, "InterpArrayItem::normalizedWeight offset");
static_assert(offsetof(InterpArrayItem, priority) == 0x10, "InterpArrayItem::priority offset");
static_assert(offsetof(InterpArrayItem, easeSpinner) == 0x14, "InterpArrayItem::easeSpinner offset");
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

class NiBlendInterpolator : public NiInterpolator
{
public:
    // Compares this blend interpolator and all of its array items against a_object.
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf5c190

    std::uint8_t     flags;             // 18
    std::uint8_t     arraySize;         // 19
    std::uint8_t     interpCount;       // 1A
    std::uint8_t     singleIdx;         // 1B
    std::uint8_t     highPriority;      // 1C
    std::uint8_t     nextHighPriority;  // 1D
    InterpArrayItem* interpArray;       // 20
    NiInterpolator*  singleInterp;      // 28
    float            weightThreshold;   // 30
    float            singleTime;        // 34
    std::uint8_t     unk38[0x10];       // 38
};
static_assert(offsetof(NiBlendInterpolator, flags) == 0x18, "NiBlendInterpolator::flags offset");
static_assert(offsetof(NiBlendInterpolator, arraySize) == 0x19, "NiBlendInterpolator::arraySize offset");
static_assert(offsetof(NiBlendInterpolator, interpCount) == 0x1A, "NiBlendInterpolator::interpCount offset");
static_assert(offsetof(NiBlendInterpolator, singleIdx) == 0x1B, "NiBlendInterpolator::singleIdx offset");
static_assert(offsetof(NiBlendInterpolator, highPriority) == 0x1C, "NiBlendInterpolator::highPriority offset");
static_assert(offsetof(NiBlendInterpolator, nextHighPriority) == 0x1D, "NiBlendInterpolator::nextHighPriority offset");
static_assert(offsetof(NiBlendInterpolator, interpArray) == 0x20, "NiBlendInterpolator::interpArray offset");
static_assert(offsetof(NiBlendInterpolator, singleInterp) == 0x28, "NiBlendInterpolator::singleInterp offset");
static_assert(offsetof(NiBlendInterpolator, weightThreshold) == 0x30, "NiBlendInterpolator::weightThreshold offset");
static_assert(offsetof(NiBlendInterpolator, singleTime) == 0x34, "NiBlendInterpolator::singleTime offset");
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");
