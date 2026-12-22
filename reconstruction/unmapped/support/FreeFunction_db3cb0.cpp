// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb3cb0 Functiondb3cb0
// CI hash: 0xdb3cb0 ?Functiondb3cb0@@YAXPEAUOwnerdb3cb0@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_db3cb0.h"

// Assign the entry value and release the temporary reference.
void Functiondb3cb0(Ownerdb3cb0* owner, void* key, void* source)
{
    Entrydb3cb0* entry;
    Acquiredb3cb0(source, &entry, key, -1, false);
    Assigndb3cb0(&owner->destination, entry->value);
    Entrydb3cb0* held = entry;
    if (--held->references == 0)
        Releasedb3cb0(held);
}
