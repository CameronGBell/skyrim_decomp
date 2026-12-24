// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdafa20 Functiondafa20
// CI hash: 0xdafa20 ?Functiondafa20@@YAXPEAUOwnerdafa20@@PEAUContextdafa20@@PEAURecorddafa20@@@Z
// Adapted bodies: none.
#include "FreeFunction_dafa20.h"

// Visit the two fields with consecutive records and a fresh flag for each.
void Functiondafa20(Ownerdafa20* owner, Contextdafa20* context, Recorddafa20* records)
{
    auto& visitor = owner->visitor;
    bool flag = false;
    visitor.table->visit(&visitor, context, &context->fields->first, records, &flag);
    flag = false;
    visitor.table->visit(&visitor, context, &context->fields->second, records + 1, &flag);
}
