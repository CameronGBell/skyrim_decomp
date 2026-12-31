// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling symbol data and the FNV sibling through the included headers; the public Fallout 4 sibling decompilation, for the caller only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound, TESRegionDataSound::Sound, sound, flags, chance: from TESRegionDataSound_253160.h; ChunkReader, Read, ReadForm: from unmapped/support/ChunkReader.h; AutoScrapBuffer, QPtr: from bscore/AutoScrapBuffer_117f070.h; BSTArray: from bscore/BSTArray_3def40.h; labelled there
// TESFile, TESFile::GetChunkSize: from skyrim_shared/forms/TESFile.h, labelled there
// RegionSound, RegionSoundArray, LoadSounds2535c0, a_sounds, a_file, a_sound, a_flags, a_chance, kStoredSoundSize, count, buffer, stored, reader: GUESS(low); the loader of a region's sounds in the Fallout 4 sibling (src/f4staging/f4blk_140280000_f_o2.cpp:406) calls such a function with the sound array
#pragma once

#include "../../bscore/BSTArray_3def40.h"
#include "../../bscore/MemoryManager.h"
#include "TESRegionDataSound_253160.h"

class TESFile;

// A sound entry as the engine makes it on its own heap.
struct RegionSound : public TESRegionDataSound::Sound
{
    RegionSound(BGSSoundDescriptorForm* a_sound, std::uint32_t a_flags, float a_chance)
    {
        sound = a_sound;
        flags = a_flags;
        chance = a_chance;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }
};

using RegionSoundArray = BSTArray<TESRegionDataSound::Sound*>;

// How many bytes one entry takes up in the data file: a form number, the flags and the chance.
constexpr std::uint32_t kStoredSoundSize = 12;

void LoadSounds2535c0(RegionSoundArray* a_sounds, TESFile* a_file);  // compared: 0x2535c0
