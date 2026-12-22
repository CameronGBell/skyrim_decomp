// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x138ec0 UI_button2::`scalar deleting destructor'
// CI hash: 0x138ec0 ??_GUI_button2@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "UI_button2_138ec0.h"

// Destroys the button callback vector and delegates base element cleanup.
UI_button2::~UI_button2()
{
}
