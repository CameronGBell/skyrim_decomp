// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160fce0 Function160fce0
// Adapted bodies: none.
#include "FreeFunction_160fce0.h"

// Set both labels and refresh the child before marking the panel ready.
void Function160fce0(Panel160fce0* panel)
{
    Assign160fce0(panel->label, Lookup160fce0(g_title160fce0));
    auto child = panel->child;
    Assign160fce0((*child)->label, Lookup160fce0(g_caption160fce0));
    Refresh160fce0(*panel->child);
    Select160fce0(panel, 0);
    panel->ready = true;
}
