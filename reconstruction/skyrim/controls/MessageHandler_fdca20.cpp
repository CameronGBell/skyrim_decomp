// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations with sibling names).
// Code origin: original reconstruction from the pinned image listing; the array helpers come from the header.
// SPDX-License-Identifier: CC0-1.0
// 0xfdca20 MessageHandler::AddEntry
// CI hash: 0xfdca20 ?AddEntry@MessageHandler@@SAXPEAX@Z
// Adapted bodies: none written here; the header names what it adapts.
#include "MessageHandler_fdca20.h"

// Appends the entry to the primary handler's list unless it is already there.
void MessageHandler::AddEntry(void* a_entry)
{
    if (a_entry != nullptr && gPrimaryMessageHandler != nullptr) {
        BSTArray<void*, BSTArrayHeapAllocator>& entries = gPrimaryMessageHandler->entries;
        if (entries.Find(a_entry) == kNotFound) {
            entries.Add(a_entry);
        }
    }
}
