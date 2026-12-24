// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/StyleSheetPrototype_e55870 (the class derived from the one there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the compared destructor is implicit
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASStyleSheetProto: CRASHLOGGER_PDB(59818@2026.10.24); from its constructor at 0xe556b0
#pragma once

#include "StyleSheetPrototype_e55870.h"

// The prototype that style sheets in scripts inherit from.
class GASStyleSheetProto : public StyleSheetPrototype_e55870
{
public:
    GASStyleSheetProto();
    // The destructor is implicit. compared: 0xe55a90, as the deleting destructor
};
static_assert(sizeof(GASStyleSheetProto) == 0xC8, "GASStyleSheetProto size");
