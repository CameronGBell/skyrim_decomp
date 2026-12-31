// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling symbol data and the FNV sibling through the included headers; the public Fallout 4 sibling decompilation, for the caller only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2535c0 LoadSounds2535c0
// Adapted bodies: none
#include "TESRegionDataSound_2535c0.h"

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../unmapped/support/ChunkReader.h"
#include "../forms/TESFile.h"

// Reads the sounds of a region from the current part of the data file and appends them to the array.
void LoadSounds2535c0(RegionSoundArray* a_sounds, TESFile* a_file)
{
    const std::uint32_t count = a_file->GetChunkSize() / kStoredSoundSize;
    if (count > 0) {
        AutoScrapBuffer                  buffer(count * sizeof(TESRegionDataSound::Sound), kScratchAlignment);
        TESRegionDataSound::Sound* const stored = static_cast<TESRegionDataSound::Sound*>(buffer.QPtr());
        {
            ChunkReader reader(a_file);
            for (std::uint32_t i = 0; i < count; ++i) {
                reader.ReadForm(stored[i].sound);
                reader.Read(stored[i].flags);
                reader.Read(stored[i].chance);
            }
        }
        a_sounds->Reserve(a_sounds->size() + count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_sounds->Add(new RegionSound(stored[i].sound, stored[i].flags, stored[i].chance));
        }
    }
}
