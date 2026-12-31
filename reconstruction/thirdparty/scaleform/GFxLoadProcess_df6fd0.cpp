// Source exposure: mixed (community headers; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFxLoadProcess::GFxLoadProcess, GFxLoadStates::GFxLoadStates and the inline helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf6fd0 GFxLoadProcess::GFxLoadProcess
// 0xdf71d0 GFxLoadStates::GFxLoadStates
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_0_f4.cpp:171
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_0_f4.cpp:440
// Adapted bodies: GFxLoadProcess::GFxLoadProcess, GFxLoadStates::GFxLoadStates, GPtr and the accessors of GFxStateBag, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// a_movieData, a_loadStates, a_loadFlags, a_impl, a_states, a_bindStates: GUESS(low)
#include "GFxLoadProcess_df6fd0.h"

// Sets up the reading of one movie file into its definition, with an empty state for everything found in it.
GFxLoadProcess::GFxLoadProcess(GFxMovieDataDef* a_movieData, GFxLoadStates* a_loadStates, std::uint32_t a_loadFlags) :
    GFxLoaderTask(a_loadStates, TaskId::kMovieDataLoad),
    processInfo(a_movieData->loadTaskData->loadDataHeap)
{
    parseFlags = a_loadStates->parseControl ? a_loadStates->parseControl->GetParseFlags() : 0;
    loadTaskData = a_movieData->loadTaskData;
    movieData = a_movieData;
    loadingSprite = nullptr;
    jpegTables = nullptr;
    loadFlags = a_loadFlags;
    timelineType = 0;
    numImportedMovies = 0;
    importDataCount = 0;
    resourceDataCount = 0;
    fontDataCount = 0;
    importInfo = importInfoLast = nullptr;
    resourceData = resourceDataLast = nullptr;
    fontData = fontDataLast = nullptr;
    streamEx = nullptr;
    tempBindData = nullptr;
}

// Takes over the states of the loader, or of the given bag where there is one, so that a load sees one fixed set of them.
GFxLoadStates::GFxLoadStates(GFxLoaderImpl* a_impl, GFxStateBag* a_states, GFxMovieDefBindStates* a_bindStates) :
    loadOnThread(false)
{
    loader = a_impl;
    lib = a_impl->GetWeakResourceLib();
    if (!a_states) {
        a_states = a_impl;
    }
    movieBindStates.Reset(a_bindStates ? new GFxMovieDefBindStates(a_bindStates) : new GFxMovieDefBindStates(a_states));
    log = a_states->GetLogState();
    parseControl = a_states->GetParseControl();
    progressHandler = a_states->GetProgressHandler();
    fontCacheManager = a_states->GetFontCacheManager();
    taskManager = a_states->GetTaskManager();
    renderConfig = a_states->GetRenderConfig();
    jpegSupport = a_states->GetJpegSupport();
    zlibSupport = a_states->GetZlibSupport();
    pngSupport = a_states->GetPNGSupport();
}
