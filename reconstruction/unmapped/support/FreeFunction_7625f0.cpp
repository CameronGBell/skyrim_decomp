// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7625f0 Function7625f0
// Adapted bodies: none
#include "FreeFunction_7625f0.h"

// Displays the tutorial hint for default object IDs 0x105..0x107 using the corresponding input event name.
void Function7625f0(std::uint32_t a_id)
{
    if (a_id - 0x105u > 2u) {
        return;
    }

    Form_7625f0* const form = GetDefaultObject_7625f0(a_id);
    if (!form) {
        return;
    }

    String_7625f0 desc;
    form->description30.GetDescription(&desc, nullptr, 0x43534544u);

    FixedString_7625f0 text(desc.CStr());
    const FixedString_7625f0* eventName;
    switch (a_id) {
    case 0x105u:
        eventName = &g_userEvents32048d0->event78;
        break;
    case 0x106u:
        eventName = &g_userEvents32048d0->event250;
        break;
    case 0x107u:
        eventName = &g_userEvents32048d0->event90;
        break;
    default:
        eventName = GetEmptyFixedString_7625f0();
        break;
    }

    g_uiManager3245338->ShowHint(eventName, &text, g_flt1b5be6c, g_flt1b5be98, 3u);
}
