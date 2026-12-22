// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7db50 Functiond7db50
// Adapted bodies: none.
#include "FreeFunction_d7db50.h"

// Keep the resource alive while submitting it to the collection.
void Functiond7db50(Ownerd7db50& owner, Resourced7db50* resource)
{
    if (resource)
        Retaind7db50(resource);

    Resourced7db50* const item = resource;
    Submitd7db50(&owner.collection, &item);

    if (resource)
        Released7db50(resource);
}
