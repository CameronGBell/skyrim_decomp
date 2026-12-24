// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd855b0 MovieClipLoaderPrototype_d855b0::`scalar deleting destructor'
// CI hash: 0xd855b0 ??_GMovieClipLoaderPrototype_d855b0@@UEAAPEAXI@Z
#include "MovieClipLoaderPrototype_d855b0.h"

// The compared function is the deleting destructor: it destroys the prototype and gives its memory
// back to the Scaleform heap.
MovieClipLoaderPrototype_d855b0::MovieClipLoaderPrototype_d855b0() {}  // emission helper, not compared
