// Source exposure: mixed (the pinned image listing; through hkbRaiseEventCommand_1104930.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1104930 hkbWorldCommands::RaiseEvent
// CI hash: 0x1104930 ?RaiseEvent@hkbWorldCommands@@QEAAXAEBH@Z
// Adapted bodies: none
#include "hkbWorldCommands_1104930.h"

// Queues an event for all characters.
void hkbWorldCommands::RaiseEvent(const std::int32_t& a_eventId)
{
    const hkbRaiseEventCommand command(nullptr, true, a_eventId);
    queue.Add(command);
}
