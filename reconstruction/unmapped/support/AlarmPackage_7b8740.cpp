// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling source).
// Code origin: original reconstruction from the pinned image listing; AlarmNode::RemoveAll follows the BSSimpleList::RemoveAll pattern cited below.
// Adapted bodies: AlarmNode::RemoveAll (in AlarmPackage_7b8740.h), shaped like BSSimpleList<T>::RemoveAll in the sibling sources cited below (CC0-1.0); the callback branch has the same shape as the repository unit bscore/BSSimpleList_14c550.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// 0x7b8740 AlarmPackage::dtor_deleting
// CI hash: 0x7b8740 ??_GAlarmPackage@@UEAAPEAXI@Z
#include "AlarmPackage_7b8740.h"

// Clears the alarm crime list before destroying the list head and base package.
AlarmPackage::~AlarmPackage()
{
    crimes.RemoveAll(nullptr, nullptr);
}
