// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb47a0 Functiondb47a0
// Adapted bodies: none.
#include "FreeFunction_db47a0.h"

// Initialize the receiver and attach the resolved source to its channel.
Receiverdb47a0* Functiondb47a0(Receiverdb47a0* receiver, Sourcedb47a0* source)
{
    initializedb47a0(receiver, source);
    receiver->primarydb47a0 = &mainTabledb47a0;
    receiver->channeldb47a0.tabledb47a0 = &channelTabledb47a0;
    receiver->pendingdb47a0 = nullptr;
    preparedb47a0(&receiver->storagedb47a0);
    auto* value = resolvedb47a0(source->handledb47a0, 4);
    auto& channel = receiver->channeldb47a0;
    channel.tabledb47a0->attachdb47a0(&channel, &source->handledb47a0, value);
    return receiver;
}
