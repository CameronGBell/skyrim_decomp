// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x73de50 Function73de50
// Adapted bodies: none
#include "FreeFunction_73de50.h"

// Queries Function7c70f0 with node20 and key10, then stores the returned value in result18.
void Function73de50(Obj73de50* a_self, bool a_flag)
{
    std::uint32_t out;
    Function7c70f0(&a_self->node20, &a_self->key10, a_flag, a_self->node20, &out);
    a_self->result18 = out;
}
