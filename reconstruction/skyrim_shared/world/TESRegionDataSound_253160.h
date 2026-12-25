// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/world/TESRegionData.h for TESRegionData.
// TESRegionDataSound, TESRegionDataSound::Sound, Sound::sound, Sound::flags, Sound::chance, music: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function253160: GUESS(low); the inventory row is a placeholder and the listing shows no name
// Sounds, data, capacity, unk0C, size, unk14: GUESS(low); the storage names of the inline array view, whose layout matches the community BSTArray<Sound*> at 0x18
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); the PDB files the shift helper reached at that address under BSTArray
// DeallocatorTarget15a743c: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESRegionData.h"

// The array-shift helper that closes the hole left by a removal; declared only.
void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last,
                           std::uint32_t a_count, std::uint32_t a_stride);

// Sized deallocation thunk; declared only, its body lives in another unit.
extern "C" void DeallocatorTarget15a743c(void* object, unsigned long long size);

class BGSMusicType;
class BGSSoundDescriptorForm;

class TESRegionDataSound : public TESRegionData
{
public:
    // One record of the sound array; the listing frees a slot with a size of 0x10.
    struct Sound
    {
        BGSSoundDescriptorForm* sound;  // 00
        std::uint32_t flags;            // 08
        float chance;                   // 0C
    };

    // Drops the sound indexed a_index, closes the array and reports whether an entry was there.
    bool Function253160(std::uint32_t a_index);  // compared: 0x253160

    // The sound array, declared inline so the unit does not pull the engine BSTArray template in.
    struct Sounds
    {
        Sound** data;            // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    BGSMusicType* music;  // 10
    Sounds sounds;        // 18
};
static_assert(offsetof(TESRegionDataSound, music) == 0x10, "music follows the base class");
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "sounds follows music");
static_assert(0x18 + offsetof(TESRegionDataSound::Sounds, size) == 0x28,
              "the array size word sits at 0x28");
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");
static_assert(sizeof(TESRegionDataSound::Sounds) == 0x18, "the sound array is twenty-four bytes");
static_assert(sizeof(TESRegionDataSound::Sound) == 0x10, "one sound record is sixteen bytes");
