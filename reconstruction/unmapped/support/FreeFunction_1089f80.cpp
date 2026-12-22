// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1089f80 Function1089f80
// Adapted bodies: none.
#include "FreeFunction_1089f80.h"

// Copy the available record link to the selected target before continuing the read.
void Function1089f80(Object1089f80* object, void* stream)
{
    Target1089f80* target;
    {
        void* output;
        target = object->methods->getTarget(object, &output);
    }
    if (Record1089f80* record = readRecord1089f80(stream)) {
        target->link = record->link;
    }
    finish1089f80(object, stream);
}
