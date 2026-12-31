// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x327560 BGSMusicTrackFormWrapper::dtor_deleting
// CI hash: 0x327560 ??_GBGSMusicTrackFormWrapper@@UEAAPEAXI@Z
#include "BGSMusicTrackFormWrapper_327560.h"

BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper()
{
    if (musicTrack) {
        const std::uint32_t type = musicTrack->GetType();
        BSIMusicTrack* track = musicTrack;
        Table_3276e0* table = StaticZeroTable::Op3276e0();
        std::uint32_t hash;
        HashKey(&hash, type);
        Entry_3276e0* entries = table->entries;
        if (entries) {
            Entry_3276e0* entry = &entries[hash & (table->capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == type) {
                        if (entry->value) {
                            entry->value->Release(track);
                        }
                        break;
                    }
                    entry = entry->next;
                } while (entry != table->sentinel);
            }
        }
        musicTrack = nullptr;
    }
}
