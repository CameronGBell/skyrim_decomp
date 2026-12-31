// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11805c0 BSScaleformMovieLoadTask::BSScaleformMovieLoadTask
// Adapted bodies: none.
#include "BSScaleformMovieLoadTask_11805c0.h"

// Initializes all task fields, allocates the inner loader state, and links it.
BSScaleformMovieLoadTask::BSScaleformMovieLoadTask() :
    unk00(0),
    unk08(0),
    unk10(0),
    unk18(0),
    unk20(0),
    unk28(0),
    sub30(),
    ref328(),
    sub348()
{
    unk330 = Tag330_11805c0(0, 0, 0, 0xFF);
    unk334 = 0;
    unk338 = 0;
    unk33C = 0;
    unk340 = 12.0f;
    sub348 = g_defaultLabel_11805c0;
    unk350 = 0;
    unk351 = 1;
    unk352 = 1;
    unk354 = 0;
    unk358 = 0;
    unk35C = 0;
    unk360 = 0;
    unk368 = nullptr;
    unk370 = 0;

    void* const raw = g_globalHeap_11805c0->Alloc(0x100, nullptr);
    void* const obj = raw != nullptr ? ConstructObj_11805c0(raw) : nullptr;
    ref328 = obj;
    sub30.unkE0 = obj;
}
