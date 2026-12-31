// Source exposure: mixed (this project's units of the callables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callables are those of the merged Callable128b700.h.
// SPDX-License-Identifier: CC0-1.0
// CallbackReset128d6b0, ClearLogHandler, g_logSink3351380: GUESS(low) STANDIN; merged units declare g_logSink3351380 as a pointer, which is the first member of the callable; the log is a guess, from the place of the function among the log functions
// g_enabled_3351350: GUESS(low); as in the merged FreeFunction_128c7b0.h
// Callable128b700, Signature128b700: from the included Callable128b700.h, labelled there
#pragma once

#include "Callable128b700.h"

// The base class, because the image calls the assignment of the owner at 0x128b860 and not that of Function128b700.
extern Callable128b700<Signature128b700> g_logSink3351380;  // data at 0x3351380
extern std::uint8_t                      g_enabled_3351350;    // data at 0x3351350

// Takes the handler for the log away that the program had set.
class CallbackReset128d6b0
{
public:
    static void ClearLogHandler();  // compared: 0x128d6b0
};
