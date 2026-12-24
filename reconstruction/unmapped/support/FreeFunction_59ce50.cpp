// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x59ce50 Function59ce50
// Adapted bodies: none.
#include "FreeFunction_59ce50.h"

// Submit a temporary event containing a copy of the text and its three parameters.
void Function59ce50(const char* source, unsigned char flag, unsigned first, unsigned second)
{
    Event59ce50 event(source, flag, first, second);
    Submit59ce50(&g_queue59ce50, &event);
}
