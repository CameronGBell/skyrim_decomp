// Near miss: 97.7% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the destructor body follows the matched 0x327560 (reconstruction/skyrim_shared/audio/BGSMusicTrackFormWrapper_327560.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x327130 BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper
// Adapted bodies: none
#include "include/327130/BGSMusicTrackFormWrapper_327130.h"

// Drops the wrapped track from the registry that holds it, then tears down the form.
BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper()
{
    if (track) {
        const std::uint32_t type = track->GetType();
        BGSMusicTrack* const released = track;
        TrackRegistry327130* const registry = Function3276e0();
        std::uint32_t hash;
        HashKeyce2570(&hash, type);
        RegistryHolder327130* const holder = registry->Find(type, hash);
        if (holder) {
            holder->Release(released);
        }
        track = nullptr;
    }
}
