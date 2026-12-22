// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1064c30 Function1064c30
// Adapted bodies: none.
#include "FreeFunction_1064c30.h"

// Switch the child state only when it differs from the requested state.
void Function1064c30(Owner1064c30* owner, unsigned char active)
{
    auto child = owner->child1064c30;
    if (!child || child->active1064c30 == active)
        return;

    if (active)
    {
        auto context = owner->ops1064c30->context1064c30(owner);
        child->ops1064c30->enable1064c30(child, context);
    }
    else
        child->ops1064c30->disable1064c30(child);
}
