// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; destructor body from the listing, declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound, TESRegionDataSound::~TESRegionDataSound, TESRegionDataSound::music, TESRegionDataSound::sounds, TESRegionDataSound::Sound, Sound::sound, Sound::flags, Sound::chance, BGSMusicType, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionData, TESRegionData::~TESRegionData, TESRegionData::DataHeader, TESRegionData::dataHeader, DataHeader::flags, DataHeader::unk09, DataHeader::priority, DataHeader::unk0B, DataHeader::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundBegin, SoundEnd: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class BGSMusicType;
class BGSSoundDescriptorForm;

// The sized form of the global delete, which the sound records are released through.
void operator delete(void* block, std::size_t bytes) noexcept;

// The base of the per-region data blocks.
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

    virtual ~TESRegionData();  // out of line

    DataHeader dataHeader;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

// The sound data of a region: the music type and the list of ambient sounds it owns.
class TESRegionDataSound : public TESRegionData
{
public:
    // One ambient sound record.
    struct Sound
    {
        BGSSoundDescriptorForm* sound;  // 00
        std::uint32_t flags;            // 08
        float chance;                   // 0C
    };
    static_assert(sizeof(Sound) == 0x10, "Sound size");

    ~TESRegionDataSound() override;  // compared: 0x252d40

    BGSMusicType* music;      // 10
    BSTArray<Sound*> sounds;  // 18
};
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");

// First element of the sound array, or null when it is empty.
inline TESRegionDataSound::Sound** SoundBegin(BSTArray<TESRegionDataSound::Sound*>& array)
{
    return array.size == 0 ? nullptr : static_cast<TESRegionDataSound::Sound**>(array.data);
}

// One past the last element of the sound array, or null when it is empty.
inline TESRegionDataSound::Sound** SoundEnd(BSTArray<TESRegionDataSound::Sound*>& array)
{
    return array.size == 0 ? nullptr : SoundBegin(array) + array.size;
}
