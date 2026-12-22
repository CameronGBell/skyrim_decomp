// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x960440 MenuControls::CreateHandlers
// Adapted bodies: none.
#include "MenuControls_960440.h"

// Allocate all seven menu handlers in the menu context before registering them in order.
void MenuControls::CreateHandlers()
{
    MenuControlsScope context(0x46);
    first = new MenuControlsFirst();
    repeat = new MenuControlsRepeat();
    third = new MenuControlsThird();
    fourth = new MenuControlsFourth;
    toggle = new MenuControlsToggle;
    sixth = new MenuControlsSixth;
    last = new MenuControlsLast();

    MenuControlsRegister(first);
    MenuControlsRegister(repeat);
    MenuControlsRegister(third);
    MenuControlsRegister(fourth);
    MenuControlsRegister(toggle);
    MenuControlsRegister(sixth);
    MenuControlsRegister(last);
}
