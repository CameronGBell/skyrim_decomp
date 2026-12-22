// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e3860 ActorValueStorage::RemoveModifiers
// CI hash: 0x6e3860 ?RemoveModifiers@ActorValueStorage@@QEAAXI@Z
// Adapted bodies: none.
#include "ActorValueStorage_6e3860.h"

// Remove the value's key and compact its parallel array of modifiers under the write lock.
void ActorValueStorage::RemoveModifiers(unsigned value)
{
// NOTE: Valid values encode to nonzero keys in the sorted, zero-terminated byte string.
    const auto key = static_cast<unsigned char>(value + 1);
    ActorValueStorageGuard guard(g_actorValueStorageLock);
    auto cursor = keys.Data();
    unsigned char current = *cursor;
    while (current < key && current) {
        current = *++cursor;
    }
    if (current == key) {
        ActorValueStorageTag tag;
        const std::size_t index = cursor - keys.Data();
        const unsigned count = keys.Length();
        const unsigned remaining = count - 1;
        if (count & 1) {
            ActorValueStorageModifier* replacement = nullptr;
            if (count > 1) {
                replacement = new ActorValueStorageModifier[remaining];
// NOTE: The allocator must succeed for nonempty replacement arrays.
                for (unsigned i = 0; i < index; ++i) {
                    replacement[i] = modifiers[i];
                }
                for (std::size_t i = index; i < remaining; ++i) {
                    replacement[i] = modifiers[i + 1];
                }
            }
            delete[] modifiers;
            modifiers = replacement;
        } else {
            for (std::size_t i = index + 1; i < count; ++i) {
                modifiers[i - 1] = modifiers[i];
            }
        }

        unsigned char updated[256];
        for (unsigned i = 0; i < index; ++i) {
            updated[i] = keys.Data()[i];
        }
        for (std::size_t i = index + 1; i < count; ++i) {
            updated[i - 1] = keys.Data()[i];
        }
        updated[remaining] = 0;
        keys.Assign(updated, false);
    }
}
