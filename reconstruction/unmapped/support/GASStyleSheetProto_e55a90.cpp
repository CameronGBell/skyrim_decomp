// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/StyleSheetPrototype_e55870 (the class derived from the one there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the compared destructor is implicit
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe55a90 GASStyleSheetProto::`scalar deleting destructor'
// CI hash: 0xe55a90 ??_GGASStyleSheetProto@@UEAAPEAXI@Z
#include "GASStyleSheetProto_e55a90.h"

// The compared function is the deleting destructor: it destroys the prototype and gives its memory
// back to the Scaleform heap.
GASStyleSheetProto::GASStyleSheetProto() {}  // emission helper, not compared
