// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the handle helpers come from the included leaf unit).
// Code origin: adapted from leaves/BSPointerHandleCtor_01.cpp, whose handle setters have the same shape; the owner and its field come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x81ea00 Function81ea00
// CI hash: 0x81ea00 ?Function81ea00@@YAXPEAUCombatGroup@@PEAURefObj@BSPointerHandleCtor_01_ns@@@Z
// Adapted bodies: Function81ea00, from BSPointerHandleCtor_01_ns::Handle::SetBranch in leaves/BSPointerHandleCtor_01.h
#include "FreeFunction_81ea00.h"

// Makes a_target the actor the group searches for; an object without references gives the invalid handle.
void Function81ea00(CombatGroup* a_group, BSPointerHandleCtor_01_ns::RefObj* a_target)
{
    a_group->targetToSearchFor._handle._handle = BSPointerHandleCtor_01_ns::Handle::Make(a_target);
}
