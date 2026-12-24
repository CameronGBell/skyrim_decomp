// Source exposure: mixed (CrashLogger PDB class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfdcae0 MessageHandler::RemoveEntry
// CI hash: 0xfdcae0 ?RemoveEntry@MessageHandler@@SAXPEAX@Z
// Adapted bodies: none
#include "MessageHandler_fdcae0.h"

// Removes the entry from the primary handler's list if it is there.
void MessageHandler::RemoveEntry(void* a_entry)
{
    if (a_entry != nullptr) {
        MessageHandler* const handler = gPrimaryMessageHandler;
        if (handler != nullptr) {
            const std::uint32_t index = handler->entries.Find(a_entry);
            if (index != kNotFound) {
                handler->entries.RemoveAt(index);
            }
        }
    }
}
