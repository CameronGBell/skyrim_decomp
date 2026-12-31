// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through GMemoryHeap_3275ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe50940 TextDocument_e50940::~TextDocument_e50940
// CI hash: 0xe50940 ??1TextDocument_e50940@@UEAA@XZ
// Adapted bodies: none
#include "TextDocument_e50940.h"

// Gives back the ten cursors and takes the held object off the list before the members end.
TextDocument_e50940::~TextDocument_e50940()
{
    TextSystem* const    system = owner->system;
    CursorManager* const manager = system->Functione48c80();
    for (std::uint32_t i = 0; i < kNumCursors; ++i) {
        manager->Functione76d50(cursors[i]);
    }
    lines.Functione3e8c0(unk20.object);
}
