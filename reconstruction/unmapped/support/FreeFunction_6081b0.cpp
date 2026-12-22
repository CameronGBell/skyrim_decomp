// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6081b0 Function6081b0
// Adapted bodies: none.
#include "FreeFunction_6081b0.h"

// Test whether the owner contains the key built from the argument.
bool Function6081b0(void* owner, Argument6081b0 argument)
{
    Key6081b0 key;
    return Find6081b0(owner, Build6081b0(&key, &argument)) != nullptr;
}
