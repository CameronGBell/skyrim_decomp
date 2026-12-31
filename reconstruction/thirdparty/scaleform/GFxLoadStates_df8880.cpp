// Source exposure: mixed (the function body in the sibling momusdigital/f4_decomp@ac7151ed; names through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFxLoadStates::Clone.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdf8880 GFxLoadStates::Clone
// CI hash: 0xdf8880 ?Clone@GFxLoadStates@@QEBAPEAV1@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_2_o2.cpp:775
// Adapted bodies: GFxLoadStates::Clone, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// pBindStates, pClone: GUESS(low); names chosen here
#include "GFxLoadStates_df8880.h"

// Makes a second set of load states that shares every state with this one but has bind states of its own. The address of the file, the
// thread flag and the list of substitute fonts are not copied.
GFxLoadStates* GFxLoadStates::Clone() const
{
    GFxMovieDefBindStates* pBindStates = new GFxMovieDefBindStates(movieBindStates.get());
    GFxLoadStates* pClone = new GFxLoadStates();
    if (pClone) {
        pClone->movieBindStates = pBindStates;
        pClone->loader = loader;
        pClone->log = log;
        pClone->progressHandler = progressHandler;
        pClone->taskManager = taskManager;
        pClone->fontCacheManager = fontCacheManager;
        pClone->parseControl = parseControl;
        pClone->lib = lib;
        pClone->jpegSupport = jpegSupport;
        pClone->zlibSupport = zlibSupport;
        pClone->pngSupport = pngSupport;
        pClone->renderConfig = renderConfig;
    }
    // The copy holds its own count now, so the count that the new object started with goes back.
    if (pBindStates) {
        pBindStates->Release();
    }
    return pClone;
}
