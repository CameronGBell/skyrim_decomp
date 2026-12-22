// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1620dc0 Function1620dc0
// Adapted bodies: none.
#include "FreeFunction_1620dc0.h"

// Remember the source and apply its dimensions or a default square at the origin.
void Function1620dc0(Owner1620dc0* owner, const Rect1620dc0* source)
{
    auto* view = owner->view;
    view->source = source;
    float width = 50.0f;
    float height = 50.0f;
    if (source) {
        height = source->height;
        width = source->width;
    }
    view->setBounds({0.0f, 0.0f, width, height});
}
