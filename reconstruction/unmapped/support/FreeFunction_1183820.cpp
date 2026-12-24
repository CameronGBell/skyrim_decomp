// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1183820 Function1183820
// Adapted bodies: none.
#include "FreeFunction_1183820.h"

// Copy settings into the owner using the handle assignment routine.
void Function1183820(Context_1183820* context, const Settings_1183820* source)
{
    auto& destination = context->owner_1183820->settings_1183820;
    destination.first_1183820 = source->first_1183820;
    destination.second_1183820 = source->second_1183820;
    destination.third_1183820 = source->third_1183820;
    destination.fourth_1183820 = source->fourth_1183820;
    destination.fifth_1183820 = source->fifth_1183820;
    AssignHandle_1183820(&destination.handle_1183820, &source->handle_1183820);
    destination.mode_1183820 = source->mode_1183820;
    destination.enabled_1183820 = source->enabled_1183820;
    destination.visible_1183820 = source->visible_1183820;
    destination.left_1183820 = source->left_1183820;
    destination.top_1183820 = source->top_1183820;
    destination.right_1183820 = source->right_1183820;
    destination.bottom_1183820 = source->bottom_1183820;
}
