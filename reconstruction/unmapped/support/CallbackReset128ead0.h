// Source exposure: mixed (this project's units of the callables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callables are those of the merged Callable128b700.h.
// SPDX-License-Identifier: CC0-1.0
// CallbackReset128ead0, ClearCheckHandler, g_failureFunction3351420: GUESS(low) STANDIN; the merged FreeFunction_128e9d0.h declares the variable with a view of the callable; 0x128e9d0 asks the handler before it reports a failed check
// Callable128b700, Signature128e7e0: from the included Callable128b700.h, labelled there
#pragma once

#include "Callable128b700.h"

// The base class, because the image calls the assignment of the owner at 0x128e890 and not that of Function128b700.
extern Callable128b700<Signature128e7e0> g_failureFunction3351420;  // data at 0x3351420

// Takes the handler for failed checks away that the program had set.
class CallbackReset128ead0
{
public:
    static void ClearCheckHandler();  // compared: 0x128ead0
};
