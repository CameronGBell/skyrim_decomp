// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x408940 TESTrapListener::dtor_deleting
// CI hash: 0x408940 ??_GTESTrapListener@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESTrapListener_408940.h"

// Delete all queued trap nodes and invoke the base zone-target listener cleanup.
TESTrapListener::~TESTrapListener()
{
    TrapNode_408940* node = head30;
    while (node != nullptr) {
        TrapNode_408940* next = node->next10;
        delete node;
        node = next;
    }
    head30 = nullptr;
}
