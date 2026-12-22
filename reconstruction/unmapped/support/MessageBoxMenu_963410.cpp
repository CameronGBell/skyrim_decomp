// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x963410 MessageBoxMenu::RemoveMessageFromQueue
// Adapted bodies: none
#include "MessageBoxMenu_963410.h"

// Remove and delete a queued message box entry while holding the message queue spin lock.
void MessageBoxMenu::RemoveMessageFromQueue(MsgBoxQueueEntry* a_entry)
{
    if (g_msgBoxQueueStorage.size == 0U || a_entry == nullptr) {
        return;
    }

    MsgBoxSpinLockGuard guard(&g_msgBoxQueueLock);
    std::uint32_t found = 0xFFFFFFFFU;
    std::uint32_t count = g_msgBoxQueueStorage.size;
    for (std::uint32_t i = count - 1U; i != 0xFFFFFFFFU; --i) {
        if (found != 0xFFFFFFFFU) {
            break;
        }
        if (g_msgBoxQueueData[i] == a_entry) {
            found = i;
        }
    }

    if (found != 0xFFFFFFFFU) {
        if (count == 1U) {
            if (g_msgBoxQueueData != nullptr) {
                g_msgBoxQueueStorage.size = 0U;
            }
        } else {
            g_msgBoxQueueStorage.ShiftElements(
                g_msgBoxQueueData,
                found,
                found + 1U,
                count - found - 1U,
                sizeof(MsgBoxQueueEntry*));
            --g_msgBoxQueueStorage.size;
        }
    }

    delete a_entry;
}
