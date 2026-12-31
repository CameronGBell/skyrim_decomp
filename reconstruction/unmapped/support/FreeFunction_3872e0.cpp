// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3872e0 Function3872e0
// Adapted bodies: none.
#include "FreeFunction_3872e0.h"

// Creates the shared node on first use, then processes the argument on it or on a scratch node when the shared one is busy.
void Function3872e0(Node_3872e0** a_slot, void* a_arg)
{
    Node_3872e0* node = *a_slot;
    if (!node) {
        node = new Node_3872e0();
        *a_slot = node;
    }
    if (node->ptr20) {
        Node_3872e0* temp = new Node_3872e0();
        Process_3860e0(temp, a_arg);
        delete temp;
    } else {
        Process_3860e0(node, a_arg);
    }
}
