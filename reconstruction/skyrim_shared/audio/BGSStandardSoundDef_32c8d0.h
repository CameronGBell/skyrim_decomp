// Source exposure: mixed (community declarations and the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStandardSoundDef, BGSStandardSoundDef::~BGSStandardSoundDef, ::soundFiles, ::soundCharacteristics, ::conditions, ::outputModel, ::lengthCharacteristics, ::unk54, BGSStandardSoundDef::SoundPlaybackCharacteristics, BGSSoundDescriptor, BGSSoundOutput, TESCondition, TESCondition::~TESCondition, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundPlaybackCharacteristics::frequencyShift, ::frequencyVariance, ::priority, ::dbVariance, ::staticAttenuation, ::pad0E, BSISoundDescriptor::BSIPlaybackCharacteristics, BSResource::ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayBase::unknown04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// BGSSoundDescriptor::unk08, BSResource::ID::data, BGSStandardSoundDef::LengthCharacteristics::data: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bsshader/BSTArrayHeapAllocator_17cdf0.h"

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESCondition
{
public:
    ~TESCondition();  // out of line

    void* head;  // 00
};

namespace BSResource
{
    struct ID
    {
        std::uint32_t data[3];  // 00
    };
}

namespace BSISoundDescriptor
{
    class BSIPlaybackCharacteristics
    {
    public:
        virtual ~BSIPlaybackCharacteristics() {}
    };
}

class BGSSoundOutput;

class BGSSoundDescriptor
{
public:
    virtual ~BGSSoundDescriptor() {}

    std::uint8_t unk08[0x10];  // 08
};

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    struct SoundPlaybackCharacteristics : public BSISoundDescriptor::BSIPlaybackCharacteristics
    {
        std::uint8_t frequencyShift;       // 08
        std::uint8_t frequencyVariance;    // 09
        std::uint8_t priority;             // 0A
        std::uint8_t dbVariance;           // 0B
        std::uint16_t staticAttenuation;   // 0C
        std::uint16_t pad0E;               // 0E
    };

    struct LengthCharacteristics
    {
        std::uint8_t data[4];  // 00
    };

    ~BGSStandardSoundDef() override;

    BSTArray<BSResource::ID> soundFiles;                // 18
    SoundPlaybackCharacteristics soundCharacteristics;  // 30
    TESCondition* conditions;                           // 40
    BGSSoundOutput* outputModel;                        // 48
    LengthCharacteristics lengthCharacteristics;        // 50
    std::int32_t unk54;                                 // 54
};
static_assert(sizeof(BGSStandardSoundDef) == 0x58, "BGSStandardSoundDef size");
