// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf8c820 BSTreadTransfInterpolator::LoadBinary_140CF6CD0
// CI hash: 0xf8c820 ?LoadBinary_140CF6CD0@BSTreadTransfInterpolator@@QEAAXAEAUTreadF8C820Stream@@@Z
// Adapted bodies: none.
#include "BSTreadTransfInterpolator_f8c820.h"

#include <intrin.h>

// Load the tread transforms and replace the retained stream reference.
void BSTreadTransfInterpolator::LoadBinary_140CF6CD0(TreadF8C820Stream& stream)
{
    loadBase(stream);
    auto* reader = stream.reader;
    const unsigned width = sizeof(count);
    reader->position += reader->read(reader, &count, width, &width, 1);
// NOTE: The original assumes allocation succeeds for a nonzero count.
    entries = new TreadF8C820Entry[count];
    for (unsigned i = 0; i < count; ++i) {
        stream.readLink(&entries[i].link);
        entries[i].first.load(stream);
        entries[i].second.load(stream);
    }

    auto* next = stream.readReference();
    auto* previous = reference;
    if (previous != next) {
        if (next) {
// Retain the shared object before publishing it.
            _InterlockedIncrement(&next->references);
        }
        reference = next;
// Release the old object on the last shared reference.
        if (previous && _InterlockedDecrement(&previous->references) == 0) {
            previous->methods->release(previous);
        }
    }
}
