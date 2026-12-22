// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xceee40 ControlMap::CanRemapEventToKeyAnyDevice
// Adapted bodies: none.
#include "ControlMap_ceee40.h"

// Checks whether an input event can be remapped to a key, including paired keyboard and mouse links.
bool ControlMap::CanRemapEventToKeyAnyDevice(
    const BSFixedString& a_eventName,
    std::uint32_t a_device,
    std::uint32_t a_key)
{
    BSFixedString linkedEvent(nullptr);
    std::uint32_t linkedKey = 0xFFu;
    bool canRemap;
    if (a_device > 1u) {
        canRemap = CanRemapEventToKey(a_eventName, a_device, a_key, &linkedEvent, &linkedKey);
    } else {
        const std::uint32_t otherDevice = (a_device == 0u) ? 1u : 0u;
        canRemap = CanRemapEventToKey(a_eventName, a_device, a_key, &linkedEvent, &linkedKey);
        if (canRemap) {
            CanRemapEventToKey(a_eventName, otherDevice, 0xFFu, &linkedEvent, &linkedKey);
            if (linkedEvent.HasValue() != 0u && linkedKey != 0xFFu) {
                CanRemapEventToKey(linkedEvent, otherDevice, linkedKey, &linkedEvent, &linkedKey);
            }
        }
    }
    return canRemap;
}
