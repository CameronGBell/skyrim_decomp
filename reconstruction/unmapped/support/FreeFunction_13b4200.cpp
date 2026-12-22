// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13b4200 Function13b4200
// CI hash: 0x13b4200 ?Function13b4200@@YAPEAUStatus13b4200@@PEAUContext13b4200@@PEBUInput13b4200@@@Z
// Adapted bodies: none.
#include "FreeFunction_13b4200.h"

// Copy the incoming value and associated data, then clear the pending flag.
Status13b4200* Function13b4200(Context13b4200* context, const Input13b4200* input)
{
    context->owner->destination->value = input->value;
    copyData13b4200(context->owner->destination->data, input->data);
    auto* status = getManager13b4200()->status;
    status->pending = false;
    return status;
}
