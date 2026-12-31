// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x941f20 Function941f20
// Adapted bodies: none.
#include "FreeFunction_941f20.h"

// Enables the boolean member property on the menu's primary widgets and all 32 slot widgets.
void Function941f20(Menu_941f20* self)
{
    GFxValue_941f20 flag(true);
    if (self->widgetB0 != nullptr) {
        self->widgetB0->val18.SetMember(g_memberName_941f20, flag);
    }
    if (self->widgetB8 != nullptr) {
        self->widgetB8->val18.SetMember(g_memberName_941f20, flag);
    }
    if (self->widgetC0 != nullptr) {
        self->widgetC0->val18.SetMember(g_memberName_941f20, flag);
    }
    if (self->widget1C8 != nullptr) {
        self->widget1C8->val18.SetMember(g_memberName_941f20, flag);
    }
    for (std::uint32_t i = 0u; i < 0x20u; ++i) {
        if (self->slotsC8[i] != nullptr) {
            self->slotsC8[i]->val18.SetMember(g_memberName_941f20, flag);
        }
    }
}
