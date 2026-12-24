// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from this author's own unit for 0xd5b1e0 (thirdparty/scaleform/GASMovieClipObject_d5b1e0, same change), whose class has one more member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// ASObjectda0240: GUESS(low) STANDIN; the class is not identified. GASColorProto::ctor (CrashLogger PDB) stores the tables of this class before its own, so a colour prototype derives from it
// ASObjectda0240::target: GUESS(low)
// GWeakPtrProxy_d5b1e0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// Adapted bodies: the operator delete, from 0xd5b1e0 (thirdparty/scaleform/GASMovieClipObject_d5b1e0, same change); the compared destructor has an empty body
#pragma once

#include <cstddef>

#include "GASMovieClipObject_d5b1e0.h"

// A script object that refers to another object without keeping it alive; the colour prototype derives from it.
class ASObjectda0240 : public GASObject
{
public:
    ASObjectda0240();
    ~ASObjectda0240() override = default;  // compared: 0xda0240, as the deleting destructor

    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    WeakReference_d5b1e0 target;  // 68
};
static_assert(offsetof(ASObjectda0240, target) == 0x68, "target offset");
static_assert(sizeof(ASObjectda0240) == 0x70, "the size its deleting destructor passes to the delete");
