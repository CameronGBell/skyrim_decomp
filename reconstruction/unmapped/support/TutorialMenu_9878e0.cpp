// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9878e0 TutorialMenu::CreateMenu
// Adapted bodies: none.
#include "TutorialMenu_9878e0.h"

// Construct a new TutorialMenu instance under the UI memory tag.
TutorialMenu* TutorialMenu::CreateMenu()
{
    TutorialAllocTagGuard tagGuard(0x46u);
    return new TutorialMenu();
}
