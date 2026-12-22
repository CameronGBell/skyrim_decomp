// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// LoadWaitSpinner, LoadWaitSpinner::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x5b9290 LoadWaitSpinner::dtor
// CI hash: 0x5b9290 ??_GLoadWaitSpinner@@UEAAPEAXI@Z
#include "LoadWaitSpinner_5b9290.h"

// Unregisters all three event sinks and releases owned GFxValue and base menu state.
LoadWaitSpinner::~LoadWaitSpinner()
{
    RemoveSpinnerSink40(gSpinnerSource40 + 0x18, static_cast<SpinnerEventSink40*>(this));
    RemoveSpinnerSink38(GetSpinnerSource38() + 0x08, static_cast<SpinnerEventSink38*>(this));
    RemoveSpinnerSink30(GetSpinnerSource30() + 0x08, static_cast<SpinnerEventSink30*>(this));
}
