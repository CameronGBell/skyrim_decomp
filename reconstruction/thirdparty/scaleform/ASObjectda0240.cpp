// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from this author's own unit for 0xd5b1e0 (thirdparty/scaleform/GASMovieClipObject_d5b1e0, same change), whose class has one more member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the operator delete, from 0xd5b1e0 (thirdparty/scaleform/GASMovieClipObject_d5b1e0, same change); the compared destructor has an empty body
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda0240 ASObjectda0240::`scalar deleting destructor'
// CI hash: 0xda0240 ??_GASObjectda0240@@UEAAPEAXI@Z
#include "ASObjectda0240.h"

// The compared function is the deleting destructor: it gives up its weak reference, destroys
// the script object and gives its memory back to the Scaleform heap.
ASObjectda0240::ASObjectda0240() {}  // emission helper, not compared
