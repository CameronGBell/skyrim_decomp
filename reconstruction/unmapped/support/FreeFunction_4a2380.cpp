// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a2380 PackageEventAction::~PackageEventAction
// Adapted bodies: none
#include "FreeFunction_4a2380.h"

// Forgets the idle and the topic.
inline void ClearPackageEvent(PackageEventAction& a_event)
{
    a_event.idle = nullptr;
    a_event.topic.Function3ae600(nullptr);
}

// Clear the references before the topic member is destroyed.
PackageEventAction::~PackageEventAction()
{
    ClearPackageEvent(*this);
}
