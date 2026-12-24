// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0 (the class derived from the one there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the compared destructor is implicit
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd85710 GASMovieClipLoaderProto::`scalar deleting destructor'
// CI hash: 0xd85710 ??_GGASMovieClipLoaderProto@@UEAAPEAXI@Z
#include "GASMovieClipLoaderProto_d85710.h"

// The compared function is the deleting destructor: it destroys the prototype and gives its memory
// back to the Scaleform heap.
GASMovieClipLoaderProto::GASMovieClipLoaderProto() {}  // emission helper, not compared
