// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1393cf0 Function1393cf0
// CI hash: 0x1393cf0 ?Function1393cf0@@YAXPEAUChannel_1393cf0@@PEBUPacket_1393cf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1393cf0.h"

// Send a packet to the active receiver while holding the channel lock.
void Function1393cf0(Channel_1393cf0* channel, const Packet_1393cf0* packet)
{
    Guard_1393cf0 guard(&channel->lock);
    if (channel->receiver)
        send_1393cf0(channel->receiver, *packet);
}
