// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0 (a script object with its operator delete; this author's own unit for 0xd855b0, not merged yet, open pull request 3683); the weak reference is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the operator delete, from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0; the compared destructor has an empty body
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5b1e0 GASMovieClipObject_d5b1e0::`scalar deleting destructor'
// CI hash: 0xd5b1e0 ??_GGASMovieClipObject_d5b1e0@@UEAAPEAXI@Z
#include "GASMovieClipObject_d5b1e0.h"

// The compared function is the deleting destructor: it gives up the reference to the character, destroys
// the script object and gives its memory back to the Scaleform heap.
GASMovieClipObject_d5b1e0::GASMovieClipObject_d5b1e0() {}  // emission helper, not compared
