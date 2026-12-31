// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: written from the pinned image listing; the form follows this project's unit for the twin 0xd855b0 (unmapped/support/MovieClipLoaderPrototype_d855b0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb3210 GASStringProto::`scalar deleting destructor'
// CI hash: 0xdb3210 ??_GGASStringProto@@UEAAPEAXI@Z
#include "GASStringProto_db3210.h"

// The compared function is the deleting destructor: it destroys the prototype and gives its memory
// back to the Scaleform heap.
GASStringProto::GASStringProto() {}  // emission helper, not compared
