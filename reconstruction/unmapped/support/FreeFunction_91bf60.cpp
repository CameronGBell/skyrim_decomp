// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91bf60 Function91bf60
// Adapted bodies: none
#include "FreeFunction_91bf60.h"

// Deletes a_self->entry when non-null.
void Function91bf60(Wrapper91bf60* a_self)
{
    delete a_self->entry;
}
