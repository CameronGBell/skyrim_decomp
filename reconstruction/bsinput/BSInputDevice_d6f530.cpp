// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSInputDevice::CreateButtonEvent and BSInputDevice::FindButton.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xd6f530 BSInputDevice::CreateButtonEvent
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_0_f2.cpp:6
// Adapted bodies: BSInputDevice::CreateButtonEvent and BSInputDevice::FindButton, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// inputButton: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "BSInputDevice_d6f530.h"

// Reports a button that is or was pressed and keeps track of how long it is held down.
void BSInputDevice::CreateButtonEvent(std::int32_t button, float deltaSecs, float previousValue, float value)
{
    if (previousValue != 0.0f || value != 0.0f) {
        float        heldDownSecs = 0.0f;
        InputButton* inputButton;
        if (FindButton(button, inputButton) && previousValue != 0.0f) {
            if (value != 0.0f) {
                heldDownSecs = deltaSecs + inputButton->heldDownSecs;
                inputButton->heldDownSecs = heldDownSecs;
            } else {
                heldDownSecs = inputButton->heldDownSecs;
                inputButton->heldDownSecs = 0.0f;
            }
        }
        g_inputEventQueue325a7d8->AddButtonEvent(device, button, value, heldDownSecs);
    }
}
