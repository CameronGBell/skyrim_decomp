// Source exposure: mixed (community declarations and the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound, TESRegionDataSound::~TESRegionDataSound, TESRegionDataSound::music, TESRegionDataSound::sounds, TESRegionDataSound::Sound, Sound::sound, Sound::flags, Sound::chance, BGSMusicType, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionData, TESRegionData::~TESRegionData, TESRegionData::dataHeader, TESRegionData::DataHeader, DataHeader::flags, DataHeader::unk09, DataHeader::priority, DataHeader::unk0B, DataHeader::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArray::clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::unknown04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray, block, bytes: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:493 resembles BSTArray::end (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:19 resembles BSTArray::begin (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409e0000_c_o2.cpp:183 resembles BSTArray::end (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bsshader/BSTArrayHeapAllocator_17cdf0.h"

void operator delete(void* block, std::size_t bytes) noexcept;

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray() { clear(); }

    bool empty() const { return size == 0; }
    T* begin() { return empty() ? nullptr : static_cast<T*>(data); }
    T* end() { return empty() ? nullptr : begin() + size; }

    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESRegionData
{
public:
    struct DataHeader
    {
        std::uint8_t flags;     // 0
        std::uint8_t unk09;     // 1
        std::uint8_t priority;  // 2
        std::uint8_t unk0B;     // 3
        std::uint32_t unk0C;    // 4
    };
    static_assert(sizeof(DataHeader) == 0x8, "DataHeader size");

    virtual ~TESRegionData();  // out of line

    DataHeader dataHeader;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class BGSMusicType;
class BGSSoundDescriptorForm;

class TESRegionDataSound : public TESRegionData
{
public:
    struct Sound
    {
        BGSSoundDescriptorForm* sound;  // 00
        std::uint32_t flags;            // 08
        float chance;                   // 0C
    };
    static_assert(sizeof(Sound) == 0x10, "Sound size");

    ~TESRegionDataSound() override;

    BGSMusicType* music;      // 10
    BSTArray<Sound*> sounds;  // 18
};
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");
