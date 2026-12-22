// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe15990 Functione15990
// Adapted bodies: none.
#include "FreeFunction_e15990.h"

// Reset or advance the current mode before updating the receiver.
void Functione15990(Statee15990* state)
{
    switch (state->modee15990) {
    case 1:
        state->modee15990 = 0;
        break;
    case 2:
        Advancee15990(state);
        break;
    }
    auto* receiver = state->receivere15990;
    receiver->dispatche15990->updatee15990(receiver);
}
