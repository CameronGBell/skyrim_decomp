// Source exposure: mixed (community headers, names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through the header named below; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxLoaderImpl, GFxMovieDefBindStates, GFxMovieDefImpl, GFxLoadStates, movieBindStates, log, parseControl, progressHandler, taskManager, fontCacheManager, renderConfig, jpegSupport, zlibSupport, pngSupport, lib, loader, fileURL, loadOnThread, substituteFontMovieDefs, a_other: from thirdparty/scaleform/GFxLoadProcess_df6fd0.h, labelled there; partial views
// GRefCountImpl, GPtr, GArrayData: from thirdparty/scaleform/GRefCountImplCore.h; GString: from GString.h; labelled there
// Clone, unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"
#include "GString.h"

// The library that shares loaded resources between movies.
class GFxResourceWeakLib : public GRefCountImpl
{
};

// The object behind a loader; partial view.
class GFxLoaderImpl : public GRefCountImpl
{
};

// The states that the movies bound from one load share; partial view.
class GFxMovieDefBindStates : public GRefCountImpl
{
public:
    GFxMovieDefBindStates(GFxMovieDefBindStates* a_other);  // external: 0xdf75d0

    // Nine shared states, each with a reference of its own; which one is which is not known.
    GPtr<GRefCountImpl> unk10;  // 10
    GPtr<GRefCountImpl> unk18;  // 18
    GPtr<GRefCountImpl> unk20;  // 20
    GPtr<GRefCountImpl> unk28;  // 28
    GPtr<GRefCountImpl> unk30;  // 30
    GPtr<GRefCountImpl> unk38;  // 38
    GPtr<GRefCountImpl> unk40;  // 40
    GPtr<GRefCountImpl> unk48;  // 48
    GPtr<GRefCountImpl> unk50;  // 50
};
static_assert(sizeof(GFxMovieDefBindStates) == 0x58, "GFxMovieDefBindStates size");

class GFxMovieDefImpl;

// The states that are picked up once when a load starts and then used by all its tasks. Each is held by its counted base here;
// their own classes are not needed to copy the set.
class GFxLoadStates : public GRefCountImpl
{
public:
    // Starts with no states at all.
    GFxLoadStates() : loadOnThread(false) {}
    ~GFxLoadStates() override;

    // Makes a second set with the same states and bind states of its own.
    GFxLoadStates* Clone() const;  // compared: 0xdf8880

    GPtr<GFxMovieDefBindStates>  movieBindStates;          // 10
    GPtr<GRefCountImpl>          log;                      // 18
    GPtr<GRefCountImpl>          parseControl;             // 20
    GPtr<GRefCountImpl>          progressHandler;          // 28
    GPtr<GRefCountImpl>          taskManager;              // 30
    GPtr<GRefCountImpl>          fontCacheManager;         // 38
    GPtr<GRefCountImpl>          renderConfig;             // 40
    GPtr<GRefCountImpl>          jpegSupport;              // 48
    GPtr<GRefCountImpl>          zlibSupport;              // 50
    GPtr<GRefCountImpl>          pngSupport;               // 58
    GPtr<GFxResourceWeakLib>     lib;                      // 60
    GPtr<GFxLoaderImpl>          loader;                   // 68
    GString                      fileURL;                  // 70
    bool                         loadOnThread;             // 78
    GArrayData<GFxMovieDefImpl*> substituteFontMovieDefs;  // 80
};
static_assert(sizeof(GFxLoadStates) == 0x98, "GFxLoadStates size");
