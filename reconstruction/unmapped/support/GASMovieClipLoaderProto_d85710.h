// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0 (the class derived from the one there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the compared destructor is implicit
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASMovieClipLoaderProto: CRASHLOGGER_PDB(59818@2026.10.24); from its constructor at 0xd85340
#pragma once

#include "MovieClipLoaderPrototype_d855b0.h"

// The prototype that movie clip loaders in scripts inherit from.
class GASMovieClipLoaderProto : public MovieClipLoaderPrototype_d855b0
{
public:
    GASMovieClipLoaderProto();
    // The destructor is implicit. compared: 0xd85710, as the deleting destructor
};
static_assert(sizeof(GASMovieClipLoaderProto) == 0xB0, "GASMovieClipLoaderProto size");
