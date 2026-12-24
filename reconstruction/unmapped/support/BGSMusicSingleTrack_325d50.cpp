// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x325d50 BGSMusicSingleTrack::Create
// Adapted bodies: none.
#include "BGSMusicSingleTrack_325d50.h"

// Allocates and constructs a new single-track music object with initialized cue point storage and sound handles.
BGSMusicSingleTrack* BGSMusicSingleTrack::Create()
{
    return new BGSMusicSingleTrack();
}
