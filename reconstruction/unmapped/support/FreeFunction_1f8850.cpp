// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f8850 Function1f8850
// Adapted bodies: none.
#include "FreeFunction_1f8850.h"

// Dispatch the entry only when the resolved owner matches its recorded owner.
bool Function1f8850(void*, Request_1f8850* request)
{
    if (!Check_1f8850(&request->key))
        return false;

    auto* link = Lookup_1f8850(request->source, &request->key, true);
    auto* owner = link ? link->access->resolve(link) : request->source;
    if (!owner || !request->entry || owner != request->entry->owner)
        return false;

    owner->methods->apply(owner, request->entry);
    return true;
}
