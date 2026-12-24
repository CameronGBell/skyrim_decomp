// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/world/TESRegionData.h for TESRegionData.
// a_base, a_data, a_first, a_last, a_count, a_stride: GUESS(low); parameter names
// TESRegionDataSound, TESRegionDataSound::Sound, Sound::sound, Sound::flags, Sound::chance, music: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function253160, Function2531f0, a_index, a_sound, count, data: GUESS(low); the inventory rows are placeholders and the listing shows no names
// BSTArray, BSTArrayHeapAllocator, TESRegionDataSound::sounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); the PDB files the shift helper reached at that address under BSTArray
// DeallocatorTarget15a743c: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "TESRegionData.h"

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

    // Copies a record onto the one with the same sound, or appends it.
    void Function2531f0(Sound* a_sound);  // compared: 0x2531f0

    BGSMusicType* music;  // 10
    BSTArray<Sound*, BSTArrayHeapAllocator> sounds;  // 18
};
static_assert(offsetof(TESRegionDataSound, music) == 0x10, "music follows the base class");
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "sounds follows music");
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");
static_assert(sizeof(TESRegionDataSound::Sound) == 0x10, "one sound record is sixteen bytes");
